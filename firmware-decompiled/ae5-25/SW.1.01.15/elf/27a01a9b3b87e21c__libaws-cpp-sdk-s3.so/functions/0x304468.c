// 功能：new_allocator：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x304468
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> > >::max_size() const */

undefined4
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
::max_size(void)

{
  return 0x1ffffff;
}
