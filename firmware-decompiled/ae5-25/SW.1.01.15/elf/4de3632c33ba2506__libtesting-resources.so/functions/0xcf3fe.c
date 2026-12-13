// 功能：原样返回传入的 this。
// 名称：base
// 地址：0xcf3fe
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<int*, std::vector<int, std::allocator<int> > >::base() const */

__normal_iterator<int*,std::vector<int,std::allocator<int>>> * __thiscall
__gnu_cxx::__normal_iterator<int*,std::vector<int,std::allocator<int>>>::base
          (__normal_iterator<int*,std::vector<int,std::allocator<int>>> *this)

{
  return this;
}
