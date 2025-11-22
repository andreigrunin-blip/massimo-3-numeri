#include <stdio.h>
int main()
{
	int num1, num2, num3;
	printf("Inserisci i 3 numeri: ");
	scanf("%d %d %d", &num1, &num2, &num3);
	if(num1 >= num2 && num1 >= num3)
	{
		printf("Il 1 numero è il piu grande");
	}
	else if(num2 >= num1 && num2 >= num3)
	{
		printf("Il 2 numero è il piu grande");
	}
	else
	{
		printf("Il 3 numero è il piu grande");
	}

	return 0;
}
