#include<stdio.h>
int main(){
	int num;
	int reverse=0;
	int original;
	
	int remainder;
	printf("enter a number");
	scanf("%d",&num);
	original=num;
	while(num!=0){
		
		remainder=num%10;
		reverse=reverse*10+remainder;
		 num=num/10;
		 	
		
		
	}
	printf("the reversed number is:%d\n",reverse);
	if(original==reverse){
		printf("the number is palindrome");
		
	}
	else{
		printf("the number is not palindrome");
	}

	return 0;
}
