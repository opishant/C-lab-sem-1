#include <stdio.h>

int main() {
	int Side, area;
	//prompt and input
	printf("Side: ");
	scanf("%d",&Side);

	//calculate area
	area =Side*Side;

	//output
	printf("Area of square: %d\n",area);

	return 0;
}