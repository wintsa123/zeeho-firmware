// 功能：构造 _Vector_impl 对象。
// 名称：_Vector_impl
// 地址：0xca80a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::vector<double, std::allocator<double> >,
   std::allocator<std::vector<double, std::allocator<double> > >
   >::_Vector_impl::_Vector_impl(std::allocator<std::vector<double, std::allocator<double> > >
   const&) */

_Vector_impl * __thiscall
std::
_Vector_base<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
::_Vector_impl::_Vector_impl(_Vector_impl *this,allocator *param_1)

{
  allocator<std::vector<double,std::allocator<double>>>::allocator((allocator *)this);
  _Vector_base<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
  ::_Vector_impl_data::_Vector_impl_data((_Vector_impl_data *)this);
  return this;
}
