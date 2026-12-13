// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0xcf364
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<int, std::allocator<int> >::begin() */

undefined4 __thiscall
std::vector<int,std::allocator<int>>::begin(vector<int,std::allocator<int>> *this)

{
  undefined4 local_c;

  __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
            ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)&local_c,(int **)this);
  return local_c;
}
