// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0xc58b8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::vector<double, std::allocator<double> >,
   std::allocator<std::vector<double, std::allocator<double> > > >::_Vector_base(unsigned int,
   std::allocator<std::vector<double, std::allocator<double> > > const&) */

_Vector_base<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
* __thiscall
std::
_Vector_base<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
::_Vector_base(_Vector_base<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
               *this,uint param_1,allocator *param_2)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this,param_2);
  _M_create_storage(this,param_1);
  return this;
}
