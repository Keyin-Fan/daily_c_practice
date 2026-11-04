#include<stdio.h>
int main()
{
	//153=1^3+5^3+3^3
	int n;
	scanf("%d", &n);
	//遍历100~999
	//100是10的n-1次方
	int i=1;
	int first = 1;
	while (i < n) {
		first *= 10;
		i++;
	}
	i = first;
	//有了100，现在就可以写100~999了
	while (i < first * 10) {
		//为了让i的值不随着153逐位渐少，另命名一个t=i来进行运算
		int t = i;
		int sum = 0;
		while (t > 0)
		{
			int d=t % 10;
			t /= 10;
			//每一轮会出现一个d
			//把每轮的d都算出d^3,这里的3是n
			int p = d;
			int j = 1;
			while (j < n) {
				p *= d;
				j++;
			}//这个循环结束以后就得到了d^3，也就是p
			
			sum += p;
		}//这时候已经得到了一个符合的sum值了
		if (sum == i) {
			printf("%d\n", i);
		}
		i++;
	}
	return 0;
}
