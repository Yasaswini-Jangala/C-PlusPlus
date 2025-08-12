#include<stdio.h>
#include<string.h>
int main(){
	int a=5;
	//1
	printf("\n");
	for(int i=0;i<a;i++){
		for(int j=0;j<a;j++){
			printf("*");
		}
		printf("\n");
	}
//	//2
//	printf("\n");
//	for(int i=0;i<a;i++){
//		for(int j=0;j<a;j++){
//			if(i==0||j==0||i==a-1||j==a-1){
//				printf("*");
//			}else{
//				printf(" ");
//			}
//		}printf("\n");
//	}
//	//3
//	printf("\n");
//	for(int i=0;i<a;i++){
//		for(int j=0;j<a;j++){
//			if((i==j)||(i+j)==a-1){
//				printf("*");
//			}else{
//				printf(" ");
//			}
//		}printf("\n");
//	}
//	//4
//	printf("\n");
//	for(int i=0;i<a;i++){
//		for(int j=0;j<a;j++){
//			if((i==j&&i<=a/2)||j==0||j==a-1||(i+j==a-1&&i<=a/2)){
//				printf("*");
//			}else{
//				printf(" ");
//			}
//		}printf("\n");
//	}
//	//5
//	printf("\n");
//	for(int i=0;i<a;i++){
//		for(int j=0;j<a;j++){
//			if((i==j&&j>=a/2)||j==0||j==a-1||(i+j==a-1&&j<=a/2)){
//				printf("*");
//			}else{
//				printf(" ");
//			}
//		}printf("\n");
//	}	
//	//6
//	printf("\n");
//	for(int i=0;i<a;i++){
//		for(int j=0;j<a;j++){
//			if(i==a/2||j==a/2||(j==0&&i>=a/2)||(i==0&&j<=a/2)||(j==a-1&&i<=a/2)||i==a-1&&j>=a/2){
//				printf("*");
//			}else{
//				printf(" ");
//			}
//		}printf("\n");
//	}	
//	//7
//	printf("\n");
//	for(int i=0;i<a;i++){
//		for(int j=0;j<a;j++){
//			if(i==0||j==0||(i==a-1&&j<=a/2)||(j==a/2&&i>=a/2)||(i==a/2&&j>=a/2)||(j==a-1&&i>=a/2)){
//				printf("*");
//			}else{
//				printf(" ");
//			}
//		}printf("\n");
//	}
//	//8
//	char S[200];
//	//scanf("%s",&S);
//	S="The Five Boxing Wizards Jump Quickly";
//	int n=strlen(S);
//	bool yes=false;
//	int alphs[26];
//	for(int i=0;i<n;i++){
//		if(S[i]>='A'&&S[i]<='Z')
//			S[i]=S[i]+32;
//	}for(int i=0;i<26;i++)
//		alphs[i]=0;
//	for(int i=0;i<n;i++){
//		int t=S[i]-97;
//		alphs[t]=alphs[t]+1;
//	}
//	for(int i=0;i<26;i++){
//		if(alphs[i]>0)
//			yes=true;
//		else{
//			yes=false;
//			break;
//		}
//	}if(yes)
//		printf("It is a panagram");
//	else
//		printf("It is not a panagram");
	//9
	int r=4,c=1;
	int s=r-1;
	for(int i=0;i<r;i++){
		for(int j=0;j<s;j++)
			printf(" ");
		s--;
		for(int k=0;k<c;k++)
			printf("*");
		c+=2;
		printf("\n");
	}
}
