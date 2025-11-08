#include<stdio.h>
int main()
{
  int i,sqr;
  clrscr();
  printf("\n\t\t\tSQUARE OF NUMBERS\t\t\t\n");
  for(i=1;i<=20;i++)
  {
    sqr=i*i;
    printf("\nSquare of %d = %d",i,sqr);
  }
  return 0;
}

