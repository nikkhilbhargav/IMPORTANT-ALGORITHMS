//THIS ALGORITHM IS USEFULL TO FIND A SUBARRAY 
 int maxSubArray(vector<int>& arr) {
        int n = arr.size();
       
       int maxi = arr[0];
       int sum=0;
       for(int i = 0 ; i < n ;i++){
        sum+=arr[i];
     
            maxi = max(sum,maxi);
        

       if(sum < 0){
        sum = 0;
       }
       }
    //    if(sum==0) return 0;
        return maxi;
    }
