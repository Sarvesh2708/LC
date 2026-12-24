class Solution {

private:
    int dfs(int row,int col,vector<vector<int>>&grid,vector<vector<int>> &vis){
        int m = grid.size();
        int n = grid[0].size();
        
        vis[row][col]=1;
        int area = 1;
        //check all 4 dir
        int delrow[] ={-1,0,1,0};
        int delcol[] ={0,1,0,-1}; 

        for(int i=0;i<4;i++){
            int nrow = row+delrow[i];
            int ncol = col+delcol[i];

            //check for boundaries
            if(nrow>=0 && nrow<m && ncol>=0 && ncol<n && grid[nrow][ncol]==1 && !vis[nrow][ncol]){
            area +=dfs(nrow,ncol,grid,vis);
            }
        }
        return area;

    }

public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        // visited arr
        vector<vector<int>> vis(m,vector<int>(n,0));

        int maxi =0;

        for(int row=0;row<m;row++){
            for(int col=0;col<n;col++){
                if(!vis[row][col] && grid[row][col]==1){
                    int area = dfs(row,col,grid,vis);
                    maxi = max(maxi,area);

                }
            }
        }
        return maxi;
    }
};