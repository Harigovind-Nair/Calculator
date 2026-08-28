#include <stdio.h>
int main() {
    float x,y,sum,difference,multiplication,division, modulus;
    printf("Enter larger number: ");
    scanf("%d",&x);
    printf("Enter smaller number: ");
    scanf("%d",&y);
    sum=x+y;
    difference=x-y;
    multiplication=x*y;
    division=x/y;
    modulus=x%y;
    printf("sum is: %d\n",sum);
    printf("difference is: %d\n",difference);
    printf("product is: %d\n",multiplication); 
    printf("quotient is: %d\n",division);
    printf("remainder is: %d\n",modulus);  
     
    

    return 0;
}