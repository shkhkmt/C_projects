#include <stdio.h> 

int main() 
{
	float celsius, fahr; 
	float lower, upper, step; 

	lower = 0; 
	upper = 100; 
	step = 10; 

	celsius = lower; 
	printf("Celsius \tFahrenheit\n"); 
	while (celsius <= upper) { 
		fahr = (celsius * 1.8) + 32;
		printf("%3.0f \t\t %6.1f\n", celsius, fahr); 

		celsius = celsius + step; 
	} 
} 
