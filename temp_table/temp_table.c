/* print Fahrenheit-Celcuis table for fahr = 0, 20, ..., 300 */ 
#include <stdio.h> 

int main () 
{ 
	float fahr, celsius; 

	float lower, upper, step; 

	lower = 0; /* lower limit of temperature scale */ 
	upper = 300; /*upper limit of temperature scale */ 
	step = 20; /* step size */ 

	fahr = lower; 
	
	printf("Fahrenheit\t Celsius\n"); 
	while (fahr <= upper) { 
		celsius = (5.0 / 9.0) * (fahr - 32); 
		printf("%3.0f\t\t %4.1f\n", fahr, celsius); 

		fahr = fahr + step; 
	} 
} 
