#include <stdio.h>
#include <string.h>
#include "function.h"

void nathalieshowItem() {
    FILE *fp;
    int id;
    char name[50];
    int count = 0;

    fp = fopen("products.txt", "r");

    if(fp == NULL) {
        printf("No item found.\n");
        return;
    }

    printf("\n=====================================\n");
    printf("      SARI-SARI STORE PRODUCTS\n");
    printf("=====================================\n");

    while(fscanf(fp, "%d %s", &id, name) != EOF) {
        printf("ID: %d | Name: %s\n", id, name);
        count++;
    }

    if(count == 0) {
        printf("No products stored yet.\n");
    } else {
        printf("=====================================\n");
        printf("Total Products: %d\n", count);
    }

    fclose(fp);
}

void nathalieinputItem() {
    FILE *fp;
    int id;
    char name[50];
    char choice;

    fp = fopen("products.txt", "a");

    if(fp == NULL) {
        printf("Error opening file!\n");
        return;
    }

    do {
        printf("Enter Product ID: ");
        scanf("%d", &id);
        printf("Enter Product Name: ");
        scanf("%s", name);

        fprintf(fp, "%d %s\n", id, name);

        printf("Add more? (Y/N): ");
        scanf(" %c", &choice);

    } while(choice == 'Y' || choice == 'y');

    fclose(fp);
    printf("Product saved!\n");
}

void nathalieeditItem() {
    FILE *fp, *temp;
    int id, targetID;
    char name[50];
    int found = 0;

    fp = fopen("products.txt", "r");
    temp = fopen("temp.txt", "w");

    if(fp == NULL) {
        printf("No data found.\n");
        return;
    }

    printf("Enter Product ID to edit: ");
    scanf("%d", &targetID);

    while(fscanf(fp, "%d %s", &id, name) != EOF) {

        if(id == targetID) {
            printf("Enter new Product Name: ");
            scanf("%s", name);
            fprintf(temp, "%d %s\n", id, name);
            found = 1;
        } else {
            fprintf(temp, "%d %s\n", id, name);
        }
    }

    fclose(fp);
    fclose(temp);

    remove("products.txt");
    rename("temp.txt", "products.txt");

    if(found)
        printf("Item updated successfully!\n");
    else
        printf("Product not found!\n");
}

void nathaliedeleteItem() {
    FILE *fp, *temp;
    int id, targetID;
    char name[50];
    int found = 0;

    fp = fopen("products.txt", "r");
    temp = fopen("temp.txt", "w");

    if(fp == NULL) {
        printf("No item found.\n");
        return;
    }

    printf("Enter Product ID to delete: ");
    scanf("%d", &targetID);

    while(fscanf(fp, "%d %s", &id, name) != EOF) {

        if(id != targetID){
            fprintf(temp, "%d %s\n", id, name);
        } else {
            found = 1;
        }
    }

    fclose(fp);
    fclose(temp);

    remove("products.txt");
    rename("temp.txt", "products.txt");

    if(found)
        printf("Item deleted successfully!\n");
    else
        printf("Product not found!\n");
}
void nathaliesearchItem() {
    FILE *fp;
    int id, searchID;
    char name[50];
    int found = 0;

    fp = fopen("products.txt", "r");

    if(fp == NULL) {
        printf("No item found.\n");
        return;
    }

    printf("Enter Product ID to search: ");
    scanf("%d", &searchID);

    while(fscanf(fp, "%d %s", &id, name) != EOF) {

        if(id == searchID) {
            printf("\nProduct Found!\n");
            printf("ID: %d | Name: %s\n", id, name);
            found = 1;
            break;
        }
    }
    if(found == 0)
    {   
        printf("Product not found!\n");
    }
    fclose(fp);
    

}