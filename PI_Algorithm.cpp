#include <stdio.h>
#include <math.h>

#define LOOP_COUNT 1000000000000000

int main(void)
{
	unsigned long long i;
	double pi = 0.0;
	
	for (i = 0; i < LOOP_COUNT; i++)
	{
		pi += pow(-1, i) * 4 / (i * 2 + 1);
		
		printf("[%d] %.16lf\n", i, pi);
	}
	
	return 0;
}
