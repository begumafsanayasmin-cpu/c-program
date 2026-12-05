#include <stdio.h>
 int main() 
 {
 	
	int len,bre,area,peri;
	
  	pirntf("enter length,breath:");
  	scanf("%d %d",&len,&bre);
  	
  	area=len*bre;
  	peri=2*(len+bre);
  	
  	printf("area=%d\n",area);
  	printf("perimeter=%d\n",peri);
  	
  	return 0;
}
