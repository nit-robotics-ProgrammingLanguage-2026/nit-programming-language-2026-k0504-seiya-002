#include <stdio.h>
int main(void)
{
    int number;
    scanf("%d", &number);

    /* NGとなる条件:
       負の数、10～11、15以上 */
    int is_ok =
        !(number < 0 ||
          (number >= 10 && number < 12) ||
          number >= 15);

    /* 条件を満たせばOK、そうでなければNG */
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
