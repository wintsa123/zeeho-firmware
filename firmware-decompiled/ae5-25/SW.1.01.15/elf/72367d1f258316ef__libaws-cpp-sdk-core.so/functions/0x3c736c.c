// 功能：为 Profile map 节点分配器获取副本容器的选择结果：调用 allocator::select_on_container_copy_construction 生成拷贝用分配器。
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
