#include<stdio.h>
int main()
{
    int a=4,b=2;
    int n;
    printf("Enter the value of N:");
    scanf("%d",&n);
    switch(n)
    {
    case 1:
        printf("%d",a+b);
        break;
    case 2:
        printf("%d",a-b);
        break;
    case 3:
        printf("%d",a*b);
        break;
        case 4:
        printf("%d",a%b);
        break;
        default:
        printf("Invalid statement");
    }
return 0;
}
