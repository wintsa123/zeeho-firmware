// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0xcc0b4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<int, std::allocator<int> >::end() */

undefined4 __thiscall
std::vector<int,std::allocator<int>>::end(vector<int,std::allocator<int>> *this)

{
  undefined4 local_c;

  __gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::__normal_iterator
            ((__normal_iterator<int*,std::vector<int,std::allocator<int>>> *)&local_c,
             (int **)(this + 4));
  return local_c;
}
