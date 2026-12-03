#include<stdio.h>
void main()
{
    int s;
    printf("\n1:Water");
    printf("\n2:Tea");
    printf("\n3:Snacks");
    printf("\nEnter your choice:");

    scanf("%d",&s);
    switch(s)
    {
        case 1:printf("Water");
        break;
        case 2:printf("Tea");
        break;
        case 3:printf("Snacks");
        break;
        default:printf("Wrong Choice");
    }

}
