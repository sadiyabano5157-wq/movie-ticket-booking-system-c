#include<stdio.h>
int main()
{
	int age,weekent;
	float ticket,extra_charge,final_charge;
	printf("Enter a age\n");
	scanf("%d",&age);
	
	printf("Enter a weekent\n");
	printf("1=(yes)\n");
	printf("0=(no)\n");
	scanf("%d",&weekent);
	if(age<12)
	{
		ticket=100;
	}
	else if(age>=12 && age<=60)
	{
		ticket=250;
	}
	else
	{
		ticket=150;
		printf("senior citizen ticket\n");
	}
	if(weekent==1)
	{
		extra_charge=50;
	}
	else
	{
		extra_charge=0;
	}
	final_charge=extra_charge+ticket;
	printf("exta chage =%.2f\n",extra_charge);
	printf("ticket =%.2f\n",ticket);
	printf("final charge =%.2f\n",final_charge);
	
	return 0;
} 
