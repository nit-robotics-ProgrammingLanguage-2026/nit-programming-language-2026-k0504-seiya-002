#include <stdio.h>
int main(void)
{
    int number;
    scanf("%d", &number);

    int is_ok =
        !(number < 0 ||
          (number >= 10 && number < 12) ||
          number >= 15);

    if (is_ok)
    {
        printf("OK");
    }
    else
    {
        printf("NG");
    }

    return 0;
}
