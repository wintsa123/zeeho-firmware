// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::pair<char,char_const*>>
// 地址：0x9b4ec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::new_allocator<std::_List_node<std::pair<char,char_const*>>>::
     destroy<std::pair<char,char_const*>>(pair *param_1)

{
  destroy<std::pair<char,char_const*>>(param_1);
  return;
}
