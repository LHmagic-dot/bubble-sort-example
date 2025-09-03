#include <stdio.h>
int main()
{
	int a[8]={0};
	int i;
	int j;
	int temp;
	printf("Please input 8 numbers:");
	for(i=0;i<8;i++){
		scanf("%d",&a[i]);
	}
	for(i=0;i<7;i++)
	{
		for(j=0;j<8-i-1;j++)
		{
			if(a[j]>=a[j+1])
			{
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	printf("After sorting:");
	for(i=0;i<8;i++){
		printf("%d ",a[i]);
	}
	
} 
