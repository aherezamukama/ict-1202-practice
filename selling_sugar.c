#include<stdio.h>
#define PRICE 4500
int main()
{
	
	int kilogram, cash, cost, change;
	printf("Enter the number of kilograms: ");
	scanf("%d", &kilogram);
	printf("Enter the cash paid:");
	scanf("%d", &cash);
	cost = kilogram * PRICE;
	change = cash - cost;
	printf("\nCOST: %d", cost);
	printf("\nCHANGE: %d", change);
	
	return 0;
}
