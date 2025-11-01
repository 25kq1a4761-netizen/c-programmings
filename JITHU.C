#include<stdio.h>
#include<conio.h>
void main()
{
int a,b,sum;
int addition,division,sub,multiplication;
clrscr();
printf("enter a,b values");
scanf("%d%d",&a,&b);
sum=a+b;
sub=a-b;
multiplication=a*b;
division=a/b;
printf("addition of two numbers %d+%d=%d\n",a,b,sum);
printf("sub of two numbers %d-%d=%d\n",a,b,sub);
printf("multiplication of two numbers %d*%d=%d\n",a,b,multiplication);
printf("division of two numbers %d/%d=%d\n",a,b,division);
getch();
}
































