// 功能：返回 std::string→std::string 的分配器在拷贝构造时应使用的分配器：调用分配器的 select_on_container_copy_construction。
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
