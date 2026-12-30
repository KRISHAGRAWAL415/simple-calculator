#include <stdio.h>
int main(){
    char operation;
    float a,b,result;
    printf("enter your operation(+,-,*,/,%%) :");
    scanf("%c",&operation);
    printf("enter your first number : \n");
    scanf("%f",&a);
    printf("enter your second number : \n");
    scanf("%f",&b);
    switch(operation){
        case '+':
        result = a+b;
        break;
        case '-':
        result = a-b;
        break;
        case '*':
        result = a*b;
        break;
        case '/':
        result = a/b;
        break;
        case'%':
        result = a*100/b;
        break;
        default:
        printf("error invalid operation");
        return 1;
    }
    printf("%.2f %c %.2f = %.2f",a,operation,b,result);
    return 0;
}
