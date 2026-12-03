#include <stdio.h>
int main ()
{
    int n,original,remainder,reverse=0;
    printf("ENTER THE VALUES:");
    scanf("%d",&n);
    original=n;
    while(n!=0)
    {
    if (reverse==original)
        printf ("%d is an palindrome number",original);
    else
        printf("%d is not an palindrome number",original);

    return 0;
    }

