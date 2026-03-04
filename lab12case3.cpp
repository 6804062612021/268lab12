#include <stdio.h>

int fac(int);
int fib(int);

int main() {
	printf("%d\n", fac(5));
	printf("%d\n", fib(7));
}

int fac(int x){
	if(x>1) return x*fac(x-1);
	else if (x==1||x==0) return 1;
	else printf("Error\n");
}

int fib(int x){
	if(x>1) return fib(x-1)+fib(x-2);
	else if (x==1) return 1;
	else return 0;
}
