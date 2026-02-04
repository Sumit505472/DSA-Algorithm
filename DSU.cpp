vector<int>par;

int find_parent(int v) {
    return par[v] < 0 ? v : par[v] = find_parent(par[v]);
}

void merge(int u, int v) {
    u = find_parent(u);
    v = find_parent(v);
    if (u == v) return;
    if (par[u] < par[v]) swap(u, v); // union by size
    par[v] += par[u];
    par[u] = v;
}