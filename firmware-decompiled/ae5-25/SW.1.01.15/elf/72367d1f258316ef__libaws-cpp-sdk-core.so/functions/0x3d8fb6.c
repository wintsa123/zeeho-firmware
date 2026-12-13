// 功能：new_allocator：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x3d8fb6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > >
   >::deallocate(std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > >*, unsigned int) */

void __gnu_cxx::
     new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
     ::deallocate(_Rb_tree_node *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}
