#include <stdio.h>

int main(){
	float a,b,num=0.00;
	float i,j;
	while(1==1){
		num = 0.00;
		scanf("%f",&j);
		if(j==-1){
			break;
		}
		if(j<=50){
			printf("%.2f",num);
		}else if(j>100.00){
			num =num + 22.50;
			num =num + 80.00;
			num =num + 112.5;
			j = j-100.00;
			num = num +(j * 3);
			printf("%.2f",num);
		}else if(j>55.00){
			num =num + 22.50;
			num =num + 80.00;
			j = j - 55.00;
			num = num + ( j * 2.50 );
			printf("%.2f",num);
		}else if(j>15.00){
			num = num + 22.50;
			j = j - 15.00;
			num = num + ( j * 2.00);
			printf("%.2f",num);
		}else if(j <= 15){
			num = num + (j * 1.50);
			printf("%.2f",num);
		}
		}
		return 0 ;
	}
	

