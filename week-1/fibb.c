#include <stdio.h>
int main()
{
    int n;
    printf("No. Of Terms : ");
    scanf("%d", &n);
    int a = 0, b = 1, next;

    // print each term one by one
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");

    return 0;
}