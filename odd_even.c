#include <stdio.h>
#include <stdlib.h>
#include <math.h>
//tek ve çift sayıları bulma
int main()
{#include <stdio.h>
 int i, unit;
int numbers[100];
printf("enter a positive number:");
scanf("%d",&unit);

printf("enter array numbers");
for(i=0;i<unit;i++){
    scanf("%d",&numbers[i]);
 }
 printf("Odd number:");
 for(i=0;i<unit;i++){
    if(numbers[i]%2== 1)
    printf("%d",numbers[i]);
 }
  printf("Even number:");
  for(i=0;i<unit;i++){
    if(numbers[i]%2== 0)
      printf("%d",numbers[i]);
  }
  printf("\n");
  return 0;
}