// 功能：构造 _Vector_impl 对象。
// 名称：_Vector_impl
// 地址：0x233c4a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   int>, std::allocator<std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   int> > >::_Vector_impl::_Vector_impl(std::allocator<std::pair<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string >, int> > const&) */

_Vector_impl * __thiscall
std::
_Vector_base<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
::_Vector_impl::_Vector_impl(_Vector_impl *this,allocator *param_1)

{
  allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>::
  allocator((allocator *)this);
  _Vector_base<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
  ::_Vector_impl_data::_Vector_impl_data((_Vector_impl_data *)this);
  return this;
}
