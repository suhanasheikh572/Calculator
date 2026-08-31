#include<stdio.h>
int main()

{
   int a,b,c;
   char oper;

   printf("\n enter first number:");
   scanf("%d",&a);

   printf("\n enter operator:");
   scanf(" %c",&oper);

   printf("\n enter second number:");
   scanf("%d",&b);

    switch(oper){
        case '+':
            c=a+b;
            break;
        case '-':
            c=a-b;
            break;
        case '*':
            c=a*b;
            break;
        case '/':
            c=a/b;
            break;
        default:
            printf("Invalide operation");
            break;
            }
            printf("\n answer is : %d",c);
    return 0;
}