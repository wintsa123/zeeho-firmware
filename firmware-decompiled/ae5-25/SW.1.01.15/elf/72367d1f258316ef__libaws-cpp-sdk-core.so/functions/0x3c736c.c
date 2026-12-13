// 功能：功能未能确认；可见对 select_on_container_copy_construction 的调用。
// 名称：_S_select_on_copy
// 地址：0x3c736c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__alloc_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Config::Profile> > >, std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Config::Profile> >
   >::_S_select_on_copy(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Config::Profile> > > const&) */

allocator *
__gnu_cxx::
__alloc_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>,std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
::_S_select_on_copy(allocator *param_1)

{
  std::
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>>
  ::select_on_container_copy_construction(param_1);
  return param_1;
}
