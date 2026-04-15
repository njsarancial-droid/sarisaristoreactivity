#include <stdio.h>
#include "function.h"
int main(){
    int option;
    printf("\n----Sari-Sari Store----\n");
    printf("\n1. Show Products");
    printf("\n2. Create Product");
    printf("\n3. Mark Product as Sold");
    printf("\n4. Edit Product");
    printf("\n5. Search Product");
    printf("\n6. Exit");
    printf("\nEnter Choice: ");
    scanf("%d", &option);

    switch (option)
    {
    case 1:
        nathalieshowItem();
        break;
    case 2:
        nathalieinputItem();
        break;
    case 3:
        nathaliedeleteItem();
        break;
    case 4:
        nathalieeditItem();
        break;
    case 5:
        nathaliesearchItem();
        break;
    case 6:
        printf("Exit\n");
        break;

    default:
        break;
    }
}