#include <stdio.h>

int main(){
    double firstNum = 0.0;
    double secondNum = 0.0;
    char operator = '\0';
    double result = 0.0;

    printf("Enter the first number: ");
    if(scanf("%lf",&firstNum) != 1){
        printf("Invalid first number input");
        return 1;
    }
    printf("Enter your operator (+ - * /): ");
    scanf(" %c",&operator);
    if(operator == '+' || operator == '-' || operator == '*' || operator == '/'){
        printf("");
    }else{
        printf("Invalid your operator\n");
        return 1;
    }
    printf("Enter your second number: ");
    if(scanf("%lf",&secondNum) != 1){
        printf("Invalid second number input");
        return 1;
    }
    switch (operator)
    {
        case '+':
        result = firstNum + secondNum;
        break;
        case '-':
        result = firstNum - secondNum;
        break;
        case '*':
        result = firstNum * secondNum;
        break;
        case '/':
        if(secondNum == 0){
            printf("You cannot divide a number by zero\n");
            return 1;
        }
        result = firstNum / secondNum;
        break;
        
        default:
        printf("Your operator invalid");
        break;
    }
    printf("Your result: %.2lf\n",result);
    return 0;
}