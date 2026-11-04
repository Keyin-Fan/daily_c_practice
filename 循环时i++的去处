#include<stdio.h>
int main()
{
	int a;
	scanf_s("%d", &a);
	int i, j, k;
	int count = 0;
	i = a;
	while (i <= a + 3) {
		j = a;
		while (j <= a + 3) {
			k = a;
			while (k <= a + 3) {
				if (i != j && j != k && i != k) {
					printf("%d%d%d", i, j, k);
					count++;
					if (count < 6) {
						printf(" ");
					}
					else {
						count = 0;
						printf("\n");
					}
				}k++;
			}j++;
		}i++;
		//所有事情结束之后再i++，进入下一次循环。
	}

	return 0;
}
