// 功能：实现 _S_select_on_copy：查询、读取或获取所需数据；调用 select_on_container_copy_construction。
// 名称：_S_select_on_copy
// 地址：0x245aaa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__alloc_traits<std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>,
   std::__cxx11::regex_traits<char>::_RegexMask>::_S_select_on_copy(std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>
   const&) */

allocator *
__gnu_cxx::
__alloc_traits<std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>,std::__cxx11::regex_traits<char>::_RegexMask>
::_S_select_on_copy(allocator *param_1)

{
  std::allocator_traits<std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>::
  select_on_container_copy_construction(param_1);
  return param_1;
}
