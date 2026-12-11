#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int x =10;
	int *q ,*p;
	p = &x;
	q = &p;
	*q = *p + 1;
	printf("%d %d %d",x , *q , *p);
	return 0;
}
