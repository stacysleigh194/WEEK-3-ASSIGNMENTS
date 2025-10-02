//C program 
/*
Name:Stacy Waithira
Reg:CT100/G/26189/25
*/

#include <stdio.h>

int main( ) {
	float attendance , marks;
	
	printf("Enter attendance percentage:");
	scanf("%f", &attendance);
	
	printf("Enter average marks:");
	scanf("%f" , &marks );
	
	if(attendance >= 75 && marks >= 40) {
		printf("Eligible for exams:\n");
    } else {
    	printf("Not eligible:\n");	
	} 
		
	
	return 0;
}