void Sort(vector<Hocsinh> &ls){
    int n = ls.size();
    Hocsinh hs;
    for(int i = 0; i < n - 1; i++){
        int smallest = i;
        for(int j = i + 1; j < n; j++){
            if(ls[j].Ten < ls[smallest].Ten){
                smallest = j;
            }
        }
        if(smallest != i){
            hs=ls[smallest];
            for(int z=smallest;z>i;z--){
                ls[z]=ls[z-1];
            }
            ls[i]=hs;

        }
    }
}
