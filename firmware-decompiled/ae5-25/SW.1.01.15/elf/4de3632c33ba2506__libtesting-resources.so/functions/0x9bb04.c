// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::max_size 的调用。
// 名称：max_size
// 地址：0x9bb04
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::new_allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>::max_size(void)

{
  max_size();
  return;
}
