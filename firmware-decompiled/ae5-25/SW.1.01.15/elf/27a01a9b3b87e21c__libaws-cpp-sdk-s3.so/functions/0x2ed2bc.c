// 功能：实现 _S_select_on_copy：查询、读取或获取所需数据；调用 select_on_container_copy_construction。
// 名称：_S_select_on_copy
// 地址：0x2ed2bc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__alloc_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string >, true> >, std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string >, true>
   >::_S_select_on_copy(std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string >, true> > const&) */

allocator *
__gnu_cxx::
__alloc_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>,std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>
::_S_select_on_copy(allocator *param_1)

{
  std::
  allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
  ::select_on_container_copy_construction(param_1);
  return param_1;
}
