#include<stdio.h>
int main(){
    int a, b;
    char op;
    int result;
    printf("Enter the first number:\n");
    scanf("%d, &a");
    printf("Enter second number:\n");
    scanf("%d, &b");
    printf("Enter operator of operation you want to use:\n");
    scanf(" %c, &op");
    switch (op)
    {
    case '+':
        result=a+b;
        printf("The sum is &d",result);

    case '-':
        result=a-b;
        printf("The difference is %d",result);

    case '/':
        result=a/b;
        printf("The division is &d",result);

    case '*':
        result=a*b;
        printf("The multiplication is %d",result);



    }
    return 0;
}




