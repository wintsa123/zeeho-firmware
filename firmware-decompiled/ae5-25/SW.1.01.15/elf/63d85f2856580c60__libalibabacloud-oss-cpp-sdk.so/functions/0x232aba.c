// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x232aba
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   int>, std::allocator<std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   int> > >::_M_deallocate(std::pair<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string
   >, int>*, unsigned int) */

void __thiscall
std::
_Vector_base<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
::_M_deallocate(_Vector_base<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
                *this,pair *param_1,uint param_2)

{
  if (param_1 != (pair *)0x0) {
    allocator_traits<std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
    ::deallocate((allocator *)this,param_1,param_2);
  }
  return;
}
