// 功能：构造 new_allocator 对象。
// 名称：new_allocator
// 地址：0x17e22e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >
   >::new_allocator(__gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string > > > const&) */

new_allocator *
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::
new_allocator(new_allocator *param_1)

{
  return param_1;
}
