

//LIS using binary search 
int LIS(vector<int>&arr){
        int n=arr.size();
        
        vector<int>temp;
      
        for(int i=0;i<n;i++){

            if(i==0 || arr[i]>temp.back()){
                temp.push_back(arr[i]);
            }
            else{
                int lb=lower_bound(temp.begin(),temp.end(),arr[i])-temp.begin();
                temp[lb]=arr[i];

            }

        }
        return temp.size();

    }