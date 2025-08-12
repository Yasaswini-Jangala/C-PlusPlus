#include <stdio.h>
int pascal(int r, int c){
   if (c==0||c==r)
       return 1;
   return pascal(r-1,c-1)+pascal(r-1,c);
}void print(int n){
   for (int i=0;i<n;i++){
       for (int j=0;j<n-i-1;j++)
           printf(" ");
       for (int j=0;j<=i;j++)
           printf("%d ",pascal(i,j));
       printf("\n");
   }
}int main(){
   int numRows;
   scanf("%d",&n);
   print(n);
   return 0;
}

//INSERTION SORT -> COMPARE ALL THE PREVIOUS LEFT ELEMENTS AND COPY THE ELEMENTS.
//int main(){
//	int j,n;
//	scanf("%d",&n);
//	int a[n];
//	for(int i=0;i<n;i++)
//		scanf("%d",&a[i]);
//	for(int i=1;i<n;i++){
//		int temp=a[i];
//		for(j=i;j>0&&temp<a[j-1];j--)
//			a[j]=a[j-1];
//		a[j]=temp;
//	}
//	for(int i=0;i<n;i++)
//		printf("%d ",a[i]);

//SELECTION SORT -> FIND THE nth MIN ELEMENT AND SWAP IT WITH THE nth MAX ELEMENT.	
//int main(){
//	int m,n,t;
//	scanf("%d",&n);
//	int a[n];
//	for(int i=0;i<n;i++)
//		scanf("%d",&a[i]);
//	for(int i=0;i<n;i++){
//		m=i;
//		for(int j=i+1;j<n;j++){
//			if(a[j]<a[m])
//				m=j;
//		}t=a[m];
//		a[m]=a[i];
//		a[i]=t;
//	}for(int i=0;i<n;i++)
//		printf("%d ",a[i]);
//}

//INSERTION SORT -> COMPARE ALL THE PREVIOUS LEFT ELEMENTS AND COPY THE ELEMENTS.
//int main(){
//	int j,n;
//	scanf("%d",&n);
//	int a[n];
//	for(int i=0;i<n;i++)
//		scanf("%d",&a[i]);
//	for(int i=1;i<n;i++){
//		int temp=a[i];
//		for(j=i;j>0&&temp<a[j-1];j--)
//			a[j]=a[j-1];
//		a[j]=temp;
//	}
//	for(int i=0;i<n;i++)
//		printf("%d ",a[i]);


//MERGE SORT -> DIVIDE & CONQUER	

