#include<stdio.h>
#include<math.h>
int main(){
	int arr[100];
	int choose;
	int n;
	int x;
	do{
		printf("--------------MENU CHUC NANG---------------\n");
		printf("1. Nhap gia tri n phan tu vao mang\n");
		printf("2. In ra cac gia tri phan tu cua mang\n");
		printf("3. Tinh va in tong,trung binh cong cac phan tu cua mang\n");
		printf("4. Sap xep mang tang dan theo thuat toan bubble sort\n");
		printf("5. Tim kiem phan tu co trong mang\n");
		printf("6. Xoa phan tu theo chi so phan tu nhap tu ban phim\n");
		printf("7. Chen mot phan tu vao mang voi chi so va gia tri nhap tu ban phim\n");
		printf("8. Thoat chuong trinh\n");
		printf(" Moi ban chon: \n");
		scanf("%d",&choose);
		switch(choose){
			case 1:{
				printf("nhap so phan tu trong mang: ");
				scanf("%d",&n);
				for(int i=0;i<n;i++){
					printf("arr[%d]: ",i);
					scanf("%d",&arr[i]);
				}
				printf("\n");
				break;
			}
			case 2:{
				printf("Cac gia tri phan tu cua mang la: ");
				for(int i=0;i<n;i++){
					printf("%5d",arr[i]);
				}
				printf("\n");
				break;
			}
			case 3:{
				int sum=0;
				float average=0;
				for(int i=0;i<n;i++){
					sum+=arr[i];
				}
			    average = sum/n;
			    printf("tong cac phan tu trong mang la: %d",sum);
			    printf("\n");
			    printf("gia tri trung binh cac phan tu trong mang la: %.2f",average);
			    printf("\n");
				break;
			}
			case 4:{
				for(int i=0;i<n;i++){
					for(int j=0;j<n-i-1;j++){
						if(arr[j]>arr[j+1]){
							int temp=arr[j];
							arr[j]=arr[j+1];
							arr[j+1]=temp;
						}
					}
				}
				printf("Mang sau khi sap xep tang dan la: ");
				for(int i=0;i<n;i++){
					printf("%5d",arr[i]);
				}
				printf("\n");
				break;
			}
			case 5:{
				for(int i=0;i<n;i++){
				for(int j=0;j<n-i-1;j++){
					if(arr[j]>arr[j+1]){
						int temp=arr[j];
						arr[j]=arr[j+1];
						arr[j+1]=temp;
			    	}
		    	}
		   }
		   int left=0;int right=n-1;
		   int found=0;
		   printf("nhap so can tim trong mang: ");
		   scanf("%d",&x);
		   while(left<=right){
		   	int mid=(left+right)/2;
		   	if(arr[mid]==x){
		   		found=mid;
		   		break;
			   } else if(arr[mid]>x){
			   	right = mid - 1;
			   } else if(arr[mid]<x){
			   	left = mid + 1;
			   }
			   }
			if(found==0){
				printf("khong tim thay phan tu\n");
				printf("\n");
			} else{
				printf("phan tu %d xuat hien trong mang tai vi tri %d\n",x,found);
				printf("\n");
			}
			break;
		   }
		   case 6:{
		   	int index;
		   	printf("nhap vi tri can xoa(0 - %d): ",n-1);
		   	scanf("%d",&index);
		   	if(index<0 && index>n){
		   		printf("vi tri xoa khong hop le\n");
			   }else{
			   	for(int i=index;i<n-1;i++){
			   		arr[i]=arr[i+1];
				   }
				   n--;
			   }
			   printf("mang sau khi da xoa la: ");
			   for(int i=0;i<n;i++){
			   	printf("%5d",arr[i]);
			   }
			   printf("\n");
			break;
		   }
		   case 7:{
		   	int insertPosition=0;
		   	if(n>=100){
		   		printf("Mang da day\n");
			   } else{
			   	printf("nhap vi tri can chen vao mang: ");
		    	scanf("%d",&insertPosition);
			   	if(insertPosition>=0&&insertPosition<=n){
			   		for(int i=n;i>insertPosition;i--){
			   			arr[i]=arr[i-1];
					   }
					   arr[insertPosition]=x;
					   n++;
				   }else{
				   	printf("vi tri can chen khong dung\n");
				   }
			   }
			   printf("mang sau khi da chen la: ");
			   for(int i=0;i<n;i++){
			   	printf("%5d",arr[i]);
			   }
			   printf("\n");
			break;
		   }
		   case 8:
		   	printf("thoat chuong trinh\n");
	    	break;
	      	default:
			printf("loi, ban khong nhap tu 1 den 8\n");
			}
		}while(choose != 8);
}


