#include <stdio.h>
#include <limits.h>
#include <math.h>
int main()
{
    long long int t;
    scanf("%lld", &t);
    for (int i = 0; i < t; i++)
    {
        long long int a, b;
        scanf("%lld %lld", &a, &b);
        int sum = 0;
        // int i = a;
        // int j = b;
        // while (i<j)
        // {
            sum = b * (b + 1) / 2 - a * (a + 1) / 2;
        //     i++;
        // }

        printf("%d\n", abs(sum + a));
    }

    return 0;
}
