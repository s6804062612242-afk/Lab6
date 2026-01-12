#include <stdio.h>
int main(){
	int i,j,k,l,a,b,n,m;
	scanf("%d %d",&n,&m);
	int A[n][m];
	
	for(i=0;i<n;i++){
		for(j=0;j<m;j++){
			scanf("%d",&A[i][j]);
			A[i][j]++;
		}
	}
		for(i=0;i<n;i++){
			for(j=0;j<m;j++){
			k = A[i][j];
			//findmin
			for(a=0;a<n;a++){
				for(b=0;b<m;b++){
					if(k >A[a][b]){
						break ;
					}else{
						l = k;
					}
					}
				}
			}
		}
		
	printf("min %d",l);
	return 0;	
}

