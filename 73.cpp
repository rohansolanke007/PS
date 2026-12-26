// 73. Set Matrix Zeroes

// better solution with   T(O(2 X N X M))     S(O(N) +  O(M))

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<int> col(m, 0);   // we have created a imaginary col 
        vector<int> row(n, 0);   // created a imaginary row 

        for(int i =0 ; i<n ; i++){
            for(int j=0 ; j<m ; j++ ){
                if(matrix[i][j]==0){
                    row[i] = 1 ;    // if we found a zero element in the row or the column then we will update the imaginary col and row to 1 
                    col[j] = 1 ;
                }
            }
        }

        for(int i = 0 ; i<n ; i++){
            for(int j =0 ; j<m ; j++){      // after all the iteration and updation of the imaginary col and rows , we will again iterate through the matrix and if the imaginary row or col is 1 then we will set that row , col to zero in the matrix 
                if(row[i] || col[j]){
                    matrix[i][j] = 0;
                }
            }
        }

        
    }
};
