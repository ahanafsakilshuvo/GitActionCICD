#include <stdio.h>

int isPositive(int n)
{
    return n > 0;
}


int main()
{
    int x;
    scanf("%d", &x);

    if(isPositive(x))
    {
        printf("Positive");
    }
    else
    {
        printf("Negative");
    }
    
    return 0;
}