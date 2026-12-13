// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x2319e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   int>, std::allocator<std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   int> > >::~_Vector_base() */

_Vector_base<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
* __thiscall
std::
_Vector_base<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
::~_Vector_base(_Vector_base<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
                *this)

{
  _M_deallocate(this,*(pair **)this,*(int *)(this + 8) - *(int *)this >> 3);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
