#include<iostream>
#include<math.h>
using namespace std;

void ReduceToOne(float arr[][20] , int row , int col , float value1 , int t_cols,int t_rows){
		
		cout<<endl<<endl<<value1<<" ( "<<"R"<<col+1<<" ) "<<endl<<endl<<endl;
		
		arr[row][col]=value1*arr[row][col];
		col++;
			for(int x=col;x<t_cols;x++){
				arr[row][x]=value1*arr[row][x];
			}
		for(int x=0;x<t_rows;x++){
		for(int j=0;j<t_cols;j++){
			cout<<arr[x][j]<<"   ";
		}
		cout<<endl;
	}
}

		
		
void ReduceToZero(float arr[][20], int row, int cols, float value0, int t_cols , int t_rows,int r_row){

float value1;

	cout<<endl<<endl<<value0<<" ( "<<"R"<<cols+1<<" ) "<<" + "<<" ( "<<"R"<<row+1<<" ) "<<endl<<endl<<endl;
	
	for(int x=cols;x<t_cols;x++){
		value1=arr[r_row][x];
		//cout<<"Value 1 is : "<<value1<<endl;
		arr[row][x]=(value0*value1)+arr[row][x];
		
	}
	for(int x=0;x<t_rows;x++){
		for(int j=0;j<t_cols;j++){
			cout<<arr[x][j]<<"   ";
		}
		cout<<endl;
	}
	
}

void CheckRowsSwapping(float arr[][20] , int rows , int cols , int c_row , int c_col){
	
	if(c_row<rows-1){
					for(int i=c_row+1;i<rows;i++){
						if(arr[i][c_col]!=0){
							cout<<endl<<endl<<"Changing (R"<<c_col+1<<")"<<" "<<"To (R"<<i+1<<")"<<endl<<endl<<endl;
							for(int j=0;j<cols;j++){
								int temp=arr[c_row][j];
								arr[c_row][j]=arr[i][j];
								arr[i][j]=temp;
							}
							i=rows;
					for(int x=0;x<rows;x++){
						for(int j=0;j<cols;j++){
							cout<<arr[x][j]<<"   ";
					}
							cout<<endl;
					}
				}
		}
	}
}

void Reduce(float arr[][20] , int rows , int cols){
	
	float value1;
	float value0;
	int col=0;
	int consistent=1;
	
	cout<<endl<<endl;
	cout<<"The Linear System of This Matrix is : "<<endl;
	
		for(int x=0;x<rows;x++){
		for(int j=0;j<cols-1;j++){
			if(arr[x][j]>=0){
			cout<<" + "<<arr[x][j]<<"x"<<j+1<<" ";
		}
		else if(arr[x][j]<0){
				cout<<" - "<<-arr[x][j]<<"x"<<j+1<<" ";
		}
	}
		cout<<" = "<<arr[x][cols-1]<<" ";
		cout<<endl;
}
	
	for(int x=0;x<rows&&col<cols-1;){
		
		if(arr[x][col]==0){
		CheckRowsSwapping(arr,rows,cols,x,col);	
	}
			if(arr[x][col]==0){
				col++;
			}
			else{
			if(arr[x][col]!=1){
				value1=1/arr[x][col];
				ReduceToOne(arr,x,col,value1,cols,rows);
				value1=arr[x][col];
			}
			if(arr[x][col]==1){
				value1=arr[x][col];
				x++;
				for(int xx=0;xx<rows;xx++){
					if(xx!=x-1){
						if(arr[xx][col]!=0){
						value0=-(arr[xx][col]);
						ReduceToZero(arr,xx,col,value0,cols,rows,x-1);
						}
					}
				}
			}
		}
	}
	
	cout<<endl<<endl<<"Matrix Reduced Sucessfully"<<endl<<endl;
	
	cout<<"The Reduced Form is"<<endl<<endl;
	
	for(int x=0;x<rows;x++){
		for(int j=0;j<cols;j++){
			cout<<arr[x][j]<<"   ";
		}
		cout<<endl;
	}
	cout<<endl<<endl;
	
	cout<<"The Values Are"<<endl<<endl;
	for(int x=0,xx=0;x<cols-1&&xx<cols-1;x++,xx++){
		cout<<"x"<<xx+1<<" = ";
		if(arr[x][xx]==0){
			cout<<"Arbitary"<<endl;
			consistent=0;
			x--;
		}
		else{
			for(int j=xx+1,i=x;j<cols&&i<rows;j++){
				if(arr[i][j]!=0 && j<cols-1){
					if(arr[i][j]>0){
						cout<<" - "<<arr[x][j]<<"x"<<j+1;
					}
					else if(arr[i][j]<0){
						arr[i][j]*=-1;
						cout<<" + "<<arr[x][j]<<"x"<<j+1;
					}					
				}
				if(j==cols-1){	
					if(arr[x][j]<0){
					arr[x][j]*=-1;	
						cout<<" - "<<arr[x][j];
					}
					else if(arr[x][j]>0){
						cout<<" + "<<arr[x][j];	
					}
					else{
						cout<<" "<<arr[x][j];
					}
				}
			}	
		cout<<endl;
		}	
	}
	if(consistent==1){
	cout<<endl<<endl<<"The System Is Consistent"<<endl<<endl;
	}
	else{
	cout<<endl<<endl<<"The System Is Not Consistent"<<endl<<endl;
	}
}


float Determinent(float arr[][20] , int rows , int cols){
	
	float det=0,total1,total2,sum1=1,sum2=1,j=1,temp=0;
	
	if(rows>2&&cols>2){
		for(int x=0;x<rows;x++){
			for(int j=0;j<cols-1;j++){
				arr[x][cols+j]=arr[x][j];
			}
		}
	}		
		for(int k=0;k<rows;k++){
			for(int x=0;x<rows;x++){
				for(int j=temp+x;j<temp+x+1;j++){
					sum1=sum1*(arr[x][j]);
				}
			}
			total1=total1+sum1;
			sum1=1;
			temp++;
		}
	
		temp=cols+cols-2;
		
			for(int k=0;k<rows;k++){
				for(int x=0;x<rows;x++){
					for(int j=temp-x;j<temp-x+1;j++){
						sum2=sum2*(arr[x][j]);
					}
				}
			total2=total2+sum2;
			sum2=1;
			temp--;
			}
			
			det=total1-total2;
			
			return det;
			
	}


void Inverse(float arr[][20] , int rows , int cols , float arr2[][20]){
	
	if(Determinent(arr2,rows,cols)==0){
		system("cls");
		cout<<"Can Not Find Inverse Of This Matrix"<<endl<<endl;
	}
	
	else{
	
	system("cls");	
	
	
	for(int x=0;x<rows;x++){
		arr[x][cols+x]=1;
	}


	for(int x=0;x<rows;x++){
		for(int j=0;j<cols+cols;j++){
		cout<<arr[x][j]<<" ";
		}
		cout<<endl;
	}

	Reduce(arr,rows,cols+cols);
	
//	system("cls");
		
	
	cout<<"Finding The Inverse Of The Matrix : "<<endl<<endl;
	
	 for(int x=0;x<rows;x++){
		for(int j=0;j<cols;j++){
		cout<<arr2[x][j]<<" ";
		}
		cout<<endl;
	}
	
	cout<<endl;
	
	cout<<"The Inverse Of The Matrix Is : "<<endl<<endl;
	
	for(int x=0;x<rows;x++){
		for(int j=cols;j<cols+cols;j++){
			cout<<arr[x][j]<<" ";
		}
		cout<<endl;
	}
	cout<<endl;
}
}

float Dot_Product(float arr1[] , float arr2[] , int size){
	
	float dot=0;
	
	for(int x=0;x<size;x++){
		dot=dot+arr1[x]*arr2[x];	
	} 
	return dot;
}

int Check_Orthogonal(float arr1[] , float arr2[] , int size){
	
	if(Dot_Product(arr1,arr2,size)==0){
		return 1;
	}
	else{
	return 0;	
	}	
}

void Rank_Nullity_Dimension(float arr[][20] , int rows , int cols){
	int rank=0;
	int nullity=cols-1;
	int dimensions=cols-1;
	
	Reduce(arr,rows,cols);
	//system("cls");
	cout<<"After Reducing The Matrix We Got"<<endl<<endl;
	for(int x=0;x<rows;x++){
		for(int j=0;j<cols;j++){
			cout<<arr[x][j]<<" ";
		}
		cout<<endl;
	}
	
	for(int x=0,j=0;x<rows;x++){
		if(arr[x][j]==1){
			rank++;
			nullity--;
			j++;
		}	
		else if(arr[x][j]==0){
			j++;
			x--;
		}
	}
	
	cout<<endl<<endl;
	cout<<"The Rank is : "<<rank<<endl<<endl;
	cout<<"The Nullity is : "<<nullity<<endl<<endl;
	cout<<"The Dimensions are : "<<dimensions<<endl<<endl;
}

float Norm(float arr[] , int size){
	
	float norm=0;
	
	for(int x=0;x<size;x++){
		norm=norm+(arr[x]*arr[x]);
	}
	
	norm=sqrt(norm);
	return norm;
}

void Projection(float arr1[] , float arr2[] , int size){
	
	float Dot_Value=0;
	float Norm_Value=0;
	float Div_Value=0;
	
	Dot_Value=Dot_Product(arr1,arr2,size);
	Norm_Value=Norm(arr2,size);
	Norm_Value=Norm_Value*Norm_Value;
	
	Div_Value=Dot_Value/Norm_Value;
	
	cout<<endl<<endl;
	cout<<"Vector Componenet Of u Along a Is : "<<endl<<endl;
	for(int x=0;x<size;x++){
		cout<<Div_Value*arr2[x];
		if(x!=size-1){
		cout<<" , ";
	}
}
	cout<<endl;	
}


int main(){
	int rows,cols,choice=1;
	string temp;
	while(choice!=0){
		cout<<"**********  LA CALCULATOR  **********"<<endl<<endl;
		cout<<"Press 1 To Reduce Matrix"<<endl;
		cout<<"Press 2 To Find Inverse Of The Matrix"<<endl;
		cout<<"Press 3 To Find Determinent Of The Matrix"<<endl;
		cout<<"Press 4 To Find The Norm Of A Matrix"<<endl;
		cout<<"Press 5 To Find Dot Product Of Two Vectors"<<endl;
		cout<<"Press 6 To Determine Whether the Two Vectors Are Orthogonal or Not"<<endl;
		cout<<"Press 7 To Find The Vector Component Of u Along a"<<endl;
		cout<<"Press 8 To Find Rank , Nullity , & Dimensions Of The Matrix"<<endl;
		cout<<"Press 0 To Exit"<<endl;
		cin>>choice;
		switch(choice){
			case 1:{
				system("cls");
				cout<<"Enter Rows And Columns Respectively : ";
				cin>>rows>>cols;
				cout<<endl;
				float arr[20][20]={0};
	
				cout<<"Enter Values of The Matrix"<<endl;

				for(int x=0;x<rows;x++){
					for(int j=0;j<cols;j++){
						cin>>arr[x][j];
					}
				}
				
				Reduce(arr,rows,cols);
				cout<<"Press Any Key To Go Back"<<endl<<endl;
				cin>>temp;
				system("cls");
				break;
		}
			case 2:{
				system("cls");
				cout<<"Enter Rows And Columns Respectively : ";
				cin>>rows>>cols;
				cout<<endl;
				if(rows==cols){
				float arr[20][20]={0};
				float arr2[20][20]={0};
				cout<<"Enter Values of The Matrix"<<endl;

				for(int x=0;x<rows;x++){
					for(int j=0;j<cols;j++){
						cin>>arr[x][j];
						arr2[x][j]=arr[x][j];
					} 
				}
				
				Inverse(arr,rows,cols,arr2);
				cout<<"Press Any Key To Go Back"<<endl<<endl;
				cin>>temp;
				system("cls");
			}
			else{
				system("cls");
				cout<<"Can Not Find Inverse Of A Non Square Matrix"<<endl<<endl;
			}
				break;
			}
			
			case 3:{
				system("cls");
				cout<<"Enter Rows And Columns Respectively : ";
				cin>>rows>>cols;
				
				if(rows==cols){
					
					cout<<endl;
					float arr[20][20]={0};
					cout<<"Enter Values of The Matrix"<<endl;

					for(int x=0;x<rows;x++){
						for(int j=0;j<cols;j++){
							cin>>arr[x][j];
						}
					}
					cout<<endl;
					cout<<"Determinent Of The Matrix Is : "<<Determinent(arr,rows,cols)<<endl<<endl;
					cout<<"Press Any Key To Go Back"<<endl<<endl;
					cin>>temp;
					system("cls");
			}
				else{
					system("cls");					
					cout<<"Can Not Find Determinent Of A Non Square Matrix"<<endl<<endl;
				}
				break;
			}
			
			case 4:{
				system("cls");
				cout<<"Enter Size Of The Vector : ";
				cin>>cols;
				cout<<endl;
				float arr[cols]={0};
				cout<<"Enter Values of The Vector"<<endl;

				for(int x=0;x<cols;x++){
						cin>>arr[x];
					}
				cout<<"The Norm Of The Vector Is : "<<Norm(arr,cols)<<endl<<endl;
				cout<<"Press Any Key To Go Back"<<endl<<endl;
				cin>>temp;
				system("cls");
				break;
			}
			
			case 5:{
				system("cls");
				cout<<"Enter Size Of The Vector : ";
				cin>>cols;
				cout<<endl;
				float arr1[cols]={0};
				float arr2[cols]={0};
				
				cout<<"Enter Values of The First Vector"<<endl<<endl;

				for(int x=0;x<cols;x++){
					cin>>arr1[x];	
				}
				cout<<endl;
				cout<<"Enter Values of The Second Vector"<<endl<<endl;

				for(int x=0;x<cols;x++){
					cin>>arr2[x];
				}
				
				
				cout<<endl;
				cout<<"Dot Product Of The Vector Is : "<<Dot_Product(arr1,arr2,cols)<<endl;
				cout<<endl;
				cout<<"Press Any Key To Go Back"<<endl<<endl;
				cin>>temp;
				system("cls");
				break;
			}
			
			case 6:{
				system("cls");
				cout<<"Enter Size Of The Matrix : ";
				cin>>cols;
				cout<<endl;
				float arr1[cols]={0};
				float arr2[cols]={0};
				
				cout<<"Enter Values of The First Vector"<<endl<<endl;

				for(int x=0;x<cols;x++){
					cin>>arr1[x];
					}
				cout<<endl;
				cout<<"Enter Values of The Second Vector"<<endl<<endl;

				for(int x=0;x<cols;x++){
					cin>>arr2[x];
				}
				cout<<endl;
				
				if(Check_Orthogonal(arr1,arr2,cols)==1){
					cout<<"They Are Orthogonal Vectors"<<endl;
				}
				else{
					cout<<"They Are Not Orthogonal Vectors"<<endl;
				}
				cout<<endl;
				cout<<"Press Any Key To Go Back"<<endl<<endl;
				cin>>temp;
				system("cls");
				break;
			}
			
			case 7:{
				system("cls");
				cout<<"Enter Size Of The Matrix : ";
				cin>>cols;
				cout<<endl;
				float arr1[cols]={0};
				float arr2[cols]={0};
				
				cout<<"Enter Values of The 'u' Vector"<<endl<<endl;

				for(int x=0;x<cols;x++){
					cin>>arr1[x];
					}
				cout<<endl;
				cout<<"Enter Values of The 'a' Vector"<<endl<<endl;

				for(int x=0;x<cols;x++){
					cin>>arr2[x];
				}
				
				Projection(arr1,arr2,cols);
				
				cout<<endl;
				cout<<"Press Any Key To Go Back"<<endl<<endl;
				cin>>temp;
				system("cls");
				break;
			}
			
			case 8:{
				system("cls");
				cout<<"Enter Rows And Columns Respectively : ";
				cin>>rows>>cols;
				cout<<endl;
				float arr[rows][20]={0};
				cout<<"Enter Values of The Matrix"<<endl;

				for(int x=0;x<rows;x++){
					for(int j=0;j<cols;j++){
						cin>>arr[x][j];
					}
				}
				Rank_Nullity_Dimension(arr,rows,cols);
				cout<<"Press Any Key To Go Back"<<endl<<endl;
				cin>>temp;
				system("cls");
				break;
			}
			case 0:{
				choice=0;
				system("cls");
				cout<<"Thank You For Using Our LA Calculator :)"<<endl;
				break;
			}
			default:{
				system("cls");
				cout<<"Invalid Option"<<endl<<endl<<endl;
				break;
			}
			
		}
	}
}
