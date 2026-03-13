#include<stdio.h>
void arithmatic();
void thanks();
void welcome();


int main(){
    welcome();
    arithmatic();
    thanks();
    return 0;
}


void arithmatic(){
    double a,b;
    char op;
    printf("enter two numbers which u want to do some operation: ");
    scanf("%lf %lf",&a,&b);

    printf("which operation u want to perform(+,-,*,/): ");
    scanf(" %c",&op);

    switch(op){
        case'+' :
            printf("%.2lf + %.2lf = %.2lf\n",a,b,a+b);
            break;
        case'-' :
            printf("%.2lf - %.2lf = %.2lf\n",a,b,a-b);
            break;
        case'*' :
            printf("%.2lf * %.2lf = %.2lf\n",a,b,a*b);
            break;
        case'/' :
            printf("%.2lf / %.2lf = %.2lf\n",a,b,a/b);
            break;

        default:
            printf("Invalid operation.\n");
    }

}

void thanks(){
    printf("\nThanks for using");
    printf("\nCreated by GzeroS7");
}

void welcome(){
    printf("Welcome to Calculator  ^--^ \n");
}
