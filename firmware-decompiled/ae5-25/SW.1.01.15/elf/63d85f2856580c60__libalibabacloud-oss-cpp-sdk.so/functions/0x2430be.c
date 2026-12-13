// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：select_on_container_copy_construction
// 地址：0x2430be
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > > >
   >::select_on_container_copy_construction(std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > > > const&) */

allocator *
std::
allocator_traits<std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
::select_on_container_copy_construction(allocator *param_1)

{
  allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>
  ::allocator(param_1);
  return param_1;
}
