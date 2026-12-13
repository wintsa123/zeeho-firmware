// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：select_on_container_copy_construction
// 地址：0x3cddf0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string >, true> >
   >::select_on_container_copy_construction(std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string >, true> > const&) */

allocator *
std::
allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
::select_on_container_copy_construction(allocator *param_1)

{
  allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>
  ::allocator(param_1);
  return param_1;
}
