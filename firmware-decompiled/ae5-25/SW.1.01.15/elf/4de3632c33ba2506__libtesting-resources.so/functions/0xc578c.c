// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0xc578c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<double, std::allocator<double> >::~_Vector_base() */

_Vector_base<double,std::allocator<double>> * __thiscall
std::_Vector_base<double,std::allocator<double>>::~_Vector_base
          (_Vector_base<double,std::allocator<double>> *this)

{
  _M_deallocate(this,*(double **)this,*(int *)(this + 8) - *(int *)this >> 3);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
