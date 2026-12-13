// 功能：原样返回传入的 this。
// 名称：base
// 地址：0xd5496
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<double const*, std::vector<double, std::allocator<double> >
   >::base() const */

__normal_iterator<double_const*,std::vector<double,std::allocator<double>>> * __thiscall
__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>::base
          (__normal_iterator<double_const*,std::vector<double,std::allocator<double>>> *this)

{
  return this;
}
