#include <stdio.h>

int main()
{
	float cm , m ,km;
	
	printf("Uzunlugu Santimetre Cinsinden Giriniz: ");
	scanf("%f", &cm);
	
	m = cm / 100.0;
	km = cm / 100000.0;
	
	printf("Metre Cinsinden Uzunluk: %.2f Metre \n", m);
	printf("Kilometre Cinsinden Uzunluk: %.5f Kilometre", km);
	
	return 0;
}