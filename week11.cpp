#include <iostream>
#include <iomanip>
#include <vector>
using namespace std;

void inputMatrix(int a[][100], int n, int m){
	for(int i=0; i<n; i++){
		for(int j=0; j<m; j++){
			cin>>a[i][j];
		}
	}
}
void outMat(int a[][100], int n, int m){
	for(int i=0; i<n; i++){
		for(int j=0; j<m; j++){
			cout<<setw(3)<<a[i][j];
		}
		cout<<endl; 
	}
}
// Problem 5
//		void columnSum(int a[][100], int n, int m){
//			for(int j=0; j<m; j++){
//				int sum=0;
//				for(int i=0; i<n; i++){
//					sum+=a[i][j];
//				}
//				cout<<sum<<" ";
//			}
//		}
//		int main(){
//			int n, m; cin>>n>>m;
//			int a[n][100];
//			inputMatrix(a, n, m);
//			columnSum(a, n, m);
//			return 0;
//		}

// Problem 6
//int main(){
//	int n; cin>>n;
//	int a[n][100];
//	inputMatrix(a, n, n);
//	int sum=0;
//	for(int i=0; i<n; i++){
//		sum+=a[i][i];
//	}
//	cout<<sum;
//	return 0;
//}


// Problem 7
//int main(){
//	int n, m; cin>>n>>m;
//	int a[n][100], b[m][100];
//	inputMatrix(a, n, m);
//	for(int j=0; j<m; j++){
//		for(int i=0; i<n; i++){
//			b[j][i] = a[i][j];
//		}
//	}
//	outMat(b, m, n);
//	return 0;
//}

// Problem 8
//void newMatrix(int a[][100], int b[][100], int c[][100], int n){
//	for(int i=0; i<n; i++){
//		for(int j=0; j<n; j++){
//			c[i][j] = a[i][j]+b[i][j];
//		}
//	}
//}
//int main(){
//	int n; cin>>n;
//	int a[n][100], b[n][100], c[n][100];
//	inputMatrix(a, n, n);
//	inputMatrix(b, n, n);
//	newMatrix(a, b, c, n);
//	outMat(c, n, n);
//	return 0;
//}


// Problem 9
//void mulMatrix(int a[][100], int b[][100], int c[][100], int n, int m, int q, int w){
//	for(int i=0; i<n; i++){
//		for(int j=0; j<w; j++){
//			c[i][j] = 0;
//			for(int k=0; k<m; k++){
//				c[i][j]+=a[i][k]*b[k][j];
//			}
//		}
//	}
//}
//int main(){
//	int n, m; 
//	int q, w;
//	cout<<"1-matritsa o'lchamlari: "; cin>>n>>m;
//	int a[n][100];
//	inputMatrix(a, n, m);
//	cout<<"2-matritsa o'lchamlari: "; cin>>q>>w;
//	int b[q][100], c[n][100];
//	inputMatrix(b, q, w);
//	mulMatrix(a, b, c, n, m, q, w);
//	outMat(c, n, w);
//	return 0;
//}


// Problem 10
//void rotateMat(int a[][100], int b[][100], int n){
//	cout<<"Rotated matrix"<<endl;
//	for(int i=0; i<n; i++){
//		for(int j=0; j<n; j++){
//			b[i][j] = a[n-1-j][i];
//		}
//	}
//}
//int main(){
//	int n; 
//	cout<<"Matritsa o'lchamini kiriting: "; cin>>n;
//	int a[n][100], b[n][100];
//	inputMatrix(a, n, n);
//	rotateMat(a, b, n);
//	outMat(b, n, n);
//	return 0;
//}



int main(){
    // Problem 11
    // int n; cin>>n;
    // vector <int> v(n);
    // for(int i=0;i<n;i++) {
    //     cin>>v[i];
    // }
    // for(int i:v) {
    //     cout<<i<<" ";
    // }

    // Problem 12
            // int n; cin>>n;
            // vector<int> v(n);
            // for(int i=0;i<n;i++) cin>>v[i];
            // int sum=0;
            // for(int i=0;i<n;i++) sum+=v[i];
            // cout<<sum<<endl;

    // Problem 13
            // int n; cin>>n;
            // vector<int> v(n);
            // for(int i=0;i<n;i++) cin>>v[i];
            // int max = v[0];
            // for(int i=1;i<n;i++) if(v[i]>max) max=v[i];
            // cout<<max<<endl;

    // Problem 14
            // int n, x, count=0; cin >> n;
            // vector<int> v(n);
            // for(int i = 0; i < n; i++) cin >> v[i];
            // cin >> x;
            // for(int i = 0; i < n; i++) if(v[i] == x) count++;
            // cout << count << endl;

    // Problem 15
            // int n, x;
            // cin >> n;
            // vector<int> v(n);
            // for (int i = 0; i < n; i++) cin >> v[i];
            // cin >> x;
            // for (int i = 0; i < v.size(); ) {
            //         if (v[i] == x) v.erase(v.begin() + i);
            //         else i++;
            // }
            // for (int i : v)  cout << i << " ";

    // Problem 16
                // int n; cin >> n;
                // vector<int> v(n);
                // for (int i = 0; i < n; i++) cin >> v[i];
                // for (int i = v.size()-1; i>=0; i--) cout << v[i] << " ";

        // Problem 17
                        // int n, x, k; cin >> n;
                        // vector<int> v(n);
                        // vector<int> g(n+1);
                        // for (int i = 0; i < n; i++) cin >> v[i];
                        // cout<<"x = "; cin >> x;
                        // cout<<"k = "; cin >> k;
                        // for (int i = 0; i < n+1; i++) {
                        //         if (i<k) g[i] = v[i];
                        //         else if (i==k) g[i] = x;
                        //         else g[i] = v[i-1];
                        //         cout<<g[i]<<" ";
                        // }

        // Problem 18
                        // int n; cin>>n;
                        // vector<int> v(n);
                        // for(int i=0;i<n;i++) cin>>v[i];
                        // for(int i=0;i<v.size(); i++) {
                        //         for(int j=i+1;j<v.size();j++) {
                        //                 if (v[i]==v[j]) v.erase(v.begin()+j);
                        //         }
                        // }
                        // for(int i=0;i<v.size();i++) cout<<v[i]<<" ";

        // Problem 19
                        // int n; cin>>n;
                        // vector<int> v(n);
                        // for(int i=0;i<n;i++) cin>>v[i];
                        // for (int i = 0; i < n; i++) {
                        //         for (int j = 1; j < n; j++) {
                        //                 if (v[j-1] > v[j]) {
                        //                         int temp = v[j];
                        //                         v[j] = v[j-1];
                        //                         v[j-1] = temp;
                        //                 }
                        //         }
                        // }
                        // for (int i = 0; i < n; i++) cout<<v[i]<<" ";
                        
// problem 20
                        // int n; cin>>n;
                        // vector<int> v(n);
                        // for(int i=0;i<n;i++) cin>>v[i];
                        // for (int i = 0; i < n; i++) {
                        //         for (int j = 1; j < n; j++) {
                        //                 if (v[j-1] > v[j]) {
                        //                         int temp = v[j];
                        //                         v[j] = v[j-1];
                        //                         v[j-1] = temp;
                        //                 }
                        //         }
                        // }
                        // int max2 = v[n-2];
                        // cout<<max2<<endl;


    return 0;
}
