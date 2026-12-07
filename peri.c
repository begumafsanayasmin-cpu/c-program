#include<stdio.h>
int main()
{
	int len,bre,area,peri;
	printf("Enter the length of the rectangle:");
	scanf("%d",&len);
	printf("Enter the breadth of the rectangle:");
	scanf("%d",&bre);
	
	area=len*bre;
	peri=2*(len+bre);
	
	printf("The area of the rectangle:%d",area);
	printf("The perimeter of the rectangle:%d",peri);
	
	return 0;
	
}
