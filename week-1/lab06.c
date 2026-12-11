#include <stdio.h>
int main()
{
  int amount = 50;
  //-------------------

  int bank50 = amount / 50;
    amount %= 50;

    int bank20 = amount / 20;
    amount %= 20;

    int reian5 = amount / 5;
    int reian1 = amount % 5;

    printf("1: %d\n", reian1);
    printf("5: %d\n", reian5);
    printf("20: %d\n", bank20);
    printf("50: %d\n", bank50);



  return 0;
}