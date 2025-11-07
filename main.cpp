#include <iostream>
using namespace std;
#include <vector>



//problem 1
//
// void inputMatrix(int matrix[][10], int N, int M) {
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cin >> matrix[i][j];
//         }
//     }
// }
//
//
// int main() {
//     int N, M;
//     cout << "Enter the number of rows: " << endl;
//     cin >> N;
//     cout << "Enter the number of columns: " << endl;
//     cin >> M;
//     int matrix[10][10];
//
//     inputMatrix(matrix, N, M);
//
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cout << matrix[i][j] << " ";
//         }
//         cout << endl;
//     }
// }



//problem 2
//
// void displayMatrix(int matrix[100][100], int rows, int columns) {
//     for (int i = 0; i < rows; i++) {
//         for (int j = 0; j < columns; j++) {
//             cout << matrix[i][j] << " ";
//         }
//         cout << endl;
//     }
// }
//
//
// int main() {
//     int matrix[100][100];
//     int rows, columns;
//     cout << "Enter the number of rows: ";
//     cin >> rows;
//     cout << "Enter the number of columns: ";
//     cin >> columns;
//
//     for (int i = 0; i < rows; i++) {
//         for (int j = 0; j < columns; j++) {
//             cin >> matrix[i][j];
//         }
//     }
//
//     displayMatrix(matrix, rows, columns);
// }



//problem 3
//
// int sum(int matrix[][100], int row, int col) {
//     int sum = 0;
//     for (int i = 0; i < row; i++) {
//         for (int j = 0; j < col; j++) {
//             cin >> matrix[i][j];
//             sum += matrix[i][j];
//         }
//     }
//     return sum;
// }
//
//
// int main() {
//     int matrix[100][100];
//     int row, col;
//     cout << "Enter the number of rows: ";
//     cin >> row;
//     cout << "Enter the number of columns: ";
//     cin >> col;
//     int summ = sum(matrix, row, col);
//
//     cout << "The sum is: " << summ;
// }



//problem 4
//
// void max(int arr[][100], int row, int column) {
//     for (int i = 0; i < row; i++) {
//         int max = arr[i][0];
//         for (int j = 1; j < column; j++) {
//             if (arr[i][j] > max) {
//                 max = arr[i][j];
//             }
//         }
//         cout << max << " ";
//     }
// }
//
//
// int main() {
//     int arr[100][100];
//     int row, column;
//     cin >> row >> column;
//     for (int i = 0; i < row; i++) {
//         for (int j = 0; j < column; j++) {
//             cin >> arr[i][j];
//         }
//     }
//     max(arr, row, column);
// }



//problem 5
//
// int main() {
//     int rows, column;
//
//     cout << "Enter number of rows: ";
//     cin >> rows;
//     cout << "Enter number of columns: ";
//     cin >> column;
//
//     int arr[100][100];
//     int sum[100] = {0};
//
//     for (int i = 0; i < rows; i++) {
//         for (int j = 0; j < column; j++) {
//             cin >> arr[i][j];
//         }
//     }
//
//     for (int j = 0; j < column; j++) {
//         for (int i = 0; i < rows; i++) {
//             sum[j] += arr[i][j];
//         }
//     }
//
//     for (int j = 0; j < column; j++) {
//         cout << sum[j] << " ";
//     }
// }



//problem 6
//
// int main() {
//     int rowAcolumn;
//     cout << "Enter number of rows and columns: ";
//     cin >> rowAcolumn;
//     int matrix[100][100];
//
//     for (int i = 0; i < rowAcolumn; i++) {
//         for (int j = 0; j < rowAcolumn; j++) {
//             cin >> matrix[i][j];
//         }
//     }
//
//     int sum = 0;
//     for (int i = 0; i < rowAcolumn; i++) {
//         for (int j = 0; j < rowAcolumn; j++) {
//             if (i == j) {
//                 sum += matrix[i][j];
//             }
//         }
//     }
//     cout << sum;
// }



//problem 7
//
// int main() {
//     int row, column;
//     cout << "Enter rows and columns: ";
//     cin >> row >> column;
//
//     int A[10][10];
//     for (int i = 0; i < row; i++)
//         for (int j = 0; j < column; j++)
//             cin >> A[i][j];
//
//     for (int j = 0; j < column; j++) {
//         for (int i = 0; i < row; i++)
//             cout << A[i][j] << " ";
//         cout << endl;
//     }
// }



//problem 8
//
// int main() {
//     int row1, col1;
//     int mat1[100][100], mat2[100][100];
//     cout << "Enter size of matrices: " << endl;
//     cin >> row1 >> col1;
//
//     cout << "Matrix 1" << endl;
//     for (int i = 0; i < row1; i++) {
//         for (int j = 0; j < col1; j++) {
//             cin >> mat1[i][j];
//         }
//     }
//
//     cout << "Matrix 2" << endl;
//     for (int i = 0; i < row1; i++) {
//         for (int j = 0; j < col1; j++) {
//             cin >> mat2[i][j];
//         }
//     }
//     int ctr = 0;
//     int sumRow[100] = {0};
//     for (int i = 0; i < row1; i++) {
//         for (int j = 0; j < col1; j++) {
//             cout << mat1[i][j] + mat2[i][j] << " ";
//             ctr++;
//             if (row1 == ctr) cout << endl;
//         }
//     }
// }



//problem 9
//
// int main() {
//     int n1, m1, n2, m2;
//
//     cout << "Enter rows and columns of first matrix: ";
//     cin >> n1 >> m1;
//
//     int mat1[100][100];
//     cout << "Enter elements of first matrix: " << endl;
//     for (int i = 0; i < n1; i++) {
//         for (int j = 0; j < m1; j++) {
//             cin >> mat1[i][j];
//         }
//     }
//
//     cout << "Enter rows and columns of second matrix: ";
//     cin >> n2 >> m2;
//
//     int mat2[10][10];
//     cout << "Enter elements of second matrix: " << endl;
//     for (int i = 0; i < n2; i++) {
//         for (int j = 0; j < m2; j++) {
//             cin >> mat2[i][j];
//         }
//     }
//
//     if (m1 != n2) {
//         cout << "Try again" << endl;
//         }
//
//     int result[10][10] = {0};
//
//     for (int i = 0; i < n1; i++) {
//         for (int j = 0; j < m2; j++) {
//             for (int k = 0; k < m1; k++) {
//                 result[i][j] += mat1[i][k] * mat2[k][j];
//             }
//         }
//     }
//
//     for (int i = 0; i < n1; i++) {
//         for (int j = 0; j < m2; j++) {
//             cout << result[i][j] << " ";
//         }
//         cout << endl;
//     }
// }



//problem 10
//
// int main() {
//     int row;
//     cout << "Enter number of rows and columns: ";
//     cin >> row;
//
//     int matrix[100][100];
//     for (int i = 0; i < row; i++) {
//         for (int j = 0; j < row; j++) {
//             cin >> matrix[i][j];
//         }
//     }
//
//     int matNinetyDeg[100][100];
//     for (int i = 0; i < row; i++) {
//         for (int j = 0; j < row; j++) {
//             matNinetyDeg[i][j] = matrix[j][i];
//         }
//     }
//
//     for (int i = 0; i < row; i++) {
//         for (int j = 0; j < row / 2; j++) {
//             int temp = matNinetyDeg[i][j];
//             matNinetyDeg[i][j] = matNinetyDeg[i][row - j - 1];
//             matNinetyDeg[i][row - j - 1] = temp;
//         }
//     }
//
//     int ctr = 0;
//     for (int i = 0; i < row; i++) {
//         for (int j = 0; j < row; j++) {
//             cout << matNinetyDeg[i][j] << " ";
//             ctr++;
//             if (ctr == row) {
//                 cout << endl;
//                 ctr = 0;
//             }
//         }
//     }
// }



//problem 11
//
// int main() {
//     int n;
//     cin >> n;
//     vector<int> v(n);
//     for (int i = 0; i < n; i++){
//         cin >> v[i];
//     }
//     for (int x : v) cout << x << " ";
// }



//problem 12
//
// int main() {
//     int n, sum = 0;
//     cin >> n;
//     vector<int> v(n);
//     for (int i = 0; i < n; i++){
//         cin >> v[i];
//     }
//
//     for (int x : v) {
//         sum += x;
//     }
//
//     cout << sum;
// }



//problem 13
//
// int main() {
//     int n;
//     cin >> n;
//     vector<int> v(n);
//     for (int i = 0; i < n; i++){
//         cin >> v[i];
//     }
//     int max = v[0];
//     for (int x : v) {
//         if (x > max) {
//             max = x;
//         }
//     }
//     cout << max << endl;
// }



//problem 14
//
// int main(){
//     int n, target, ctr = 0;
//     cin >> n;
//
//     vector<int> v(n);
//     for(int i = 0; i < n; i++) {
//         cin >> v[i];
//     }
//
//     cout << "Enter the target value: ";
//     cin >> target;
//
//     for(int i = 0; i < n; i++) {
//         if(v[i] == target) {
//             ctr++;
//         }
//     }
//
//     cout << ctr << endl;
// }



//problem 15
//
// int main() {
//     int n, target;
//     cin >> n;
//
//     vector<int> v(n);
//     for (int i = 0; i < n; i++) {
//         cin >> v[i];
//     }
//     cout << "Enter the target value: ";
//     cin >> target;
//
//     for (int i = 0; i < n; i++) {
//         if (v[i] != target) {
//             cout << v[i] << " ";
//         }
//     }
// }



//problem 16
//
// int main() {
//     int n;
//     cin >> n;
//
//     vector<int> v(n);
//     for (int i = 0; i < n; i++) {
//         cin >> v[i];
//     }
//
//     for (int i = n - 1; i >= 0; i--)
//         cout << v[i] << " ";
// }



//problem 17
//
// int main() {
//     int n, pos, k;
//     cout << "Enter number of elements: ";
//     cin >> n;
//
//     vector<int> v(n);
//     for (int i = 0; i < n; i++)
//         cin >> v[i];
//
//     cout << "Enter value to insert and position: ";
//     cin >> pos >> k;
//
//     v.resize(n + 1);
//
//     for (int i = n; i > k; i--) {
//         v[i] = v[i - 1];
//     }
//
//     v[k] = pos;
//
//     for (int val : v)
//         cout << val << " ";
// }



//problem 18
//
// int main() {
//     int n;
//     cin >> n;
//
//     vector<int> v(n);
//     for (int i = 0; i < n; i++) {
//         cin >> v[i];
//     }
//
//     for (int i = 0; i < n; i++) {
//         if (v[i] != v[i-1])
//             cout << v[i] << " ";
//     }
// }



//problem 19
//
// int main() {
//     int n;
//     cin >> n;
//
//     vector<int> v(n);
//     for (int i = 0; i < n; i++) {
//         cin >> v[i];
//     }
//
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++) {
//             if (v[j] > v[j + 1]) {
//                 int temp = v[j];
//                 v[j] = v[j + 1];
//                 v[j + 1] = temp;
//             }
//         }
//     }
//     for (int i = 0; i < n; i++) {
//         cout << v[i] << " ";
//     }
// }



//problem 20
//
// int main() {
//     int n;
//     cin >> n;
//
//     vector<int> v(n);
//     for (int i = 0; i < n; i++) {
//         cin >> v[i];
//     }
//
//     int Max = v[0];
//     int secondLargest = v[0];
//
//     for (int i = 1; i < n; i++) {
//         if (v[i] > Max) {
//             secondLargest = Max;
//             Max = v[i];
//         }
//         else if (v[i] < Max && v[i] > secondLargest) {
//             secondLargest = v[i];
//         }
//     }
//
//     cout << secondLargest << endl;
// }