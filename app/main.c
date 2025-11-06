#include<reg51.h>
#include<set_clr.h>
//#include<delay.h>
void delay()
{
	int x;
	for(x=0;x<=10000;x++);
}

sbit sw = P1^0;
int count =0;


void main()
{
	P2 = 0x00;
	
	while(1)
	{
		if(sw==1)
		{
			while(sw ==1);
			count++;
			
		}
		
		if(count ==1)
			set_bit(P2,BIT0);
		else
			clr_bit(P2,BIT0);
		if(count==2)
			set_bit(P2,BIT1);
		else
			clr_bit(P2,BIT1);
		if(count==3)
			set_bit(P2,BIT2);
		else
			clr_bit(P2,BIT2);
		if(count==4)
			set_bit(P2,BIT3);
		else
			clr_bit(P2,BIT3);
		if(count==5)
			set_bit(P2,BIT4);
		else
			clr_bit(P2,BIT4);
		if(count==6)
			set_bit(P2,BIT5);
		else
			clr_bit(P2,BIT5);
		if(count==7)
			set_bit(P2,BIT6);
		else
			clr_bit(P2,BIT6);
		if(count==8)
			set_bit(P2,BIT7);
		else
			clr_bit(P2,BIT7);
		if(count ==9)
			count =0;
		
	}
}
		
