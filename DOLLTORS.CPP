#include<stdio.h>           //header file
#include<conio.h>
void main()                 //function
{	/*Program to convert dollars into Rs.*/
	int a,b;
	clrscr();
	printf(" Enter the number of dollars ");
	scanf("%d", &a);    //input
	b=a*48;
	printf(" %ddollars = %dRs.\n", a,b);
	getch();
}