// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0xd457a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<double const*, std::vector<double, std::allocator<double> >
   >::__normal_iterator(double const* const&) */

__normal_iterator<double_const*,std::vector<double,std::allocator<double>>> * __thiscall
__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>::
__normal_iterator(__normal_iterator<double_const*,std::vector<double,std::allocator<double>>> *this,
                 double **param_1)

{
  *(double **)this = *param_1;
  return this;
}
