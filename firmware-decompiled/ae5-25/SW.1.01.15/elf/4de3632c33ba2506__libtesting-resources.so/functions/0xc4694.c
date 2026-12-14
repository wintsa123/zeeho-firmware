// 功能：allocator_traits<allocator<string>>::_S_select_on_copy：调用 select_on_container_copy_construction 并返回分配器指针。
// 名称：_S_select_on_copy
// 地址：0xc4694
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__alloc_traits<std::allocator<std::__cxx11::string >, std::__cxx11::string
   >::_S_select_on_copy(std::allocator<std::__cxx11::string > const&) */

allocator *
__gnu_cxx::__alloc_traits<std::allocator<std::__cxx11::string>,std::__cxx11::string>::
_S_select_on_copy(allocator *param_1)

{
  std::allocator_traits<std::allocator<std::__cxx11::string>>::select_on_container_copy_construction
            (param_1);
  return param_1;
}
