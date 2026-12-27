#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(){
   //generate random number in c
   srand(time(0));
   //1-100
   int randomNumber= (rand() %100) + 1;
    int nog= 0;
   int guessed;
   // printf(" random number %d\n",randomNumber);
    do{
       printf("guess");
     scanf("%d",&guessed);
      if (guessed> randomNumber){
           printf("lower\n");
        }
        else{
           printf("higher\n");
        }
        nog++;
        
    }while(guessed!=randomNumber);
    printf("%d", nog);
    return 0;
}
