#include <stdio.h>

int sum(int a, int b)
{
    return a + b;
}

int main()
{
    

    int x, y, result;
    printf("enter any number:");
    scanf("%d", &x);
    printf("enter any number:");
    scanf("%d", &y);
    result = sum(x, y);
    printf("your sum is %d", result);

    return 0;
}