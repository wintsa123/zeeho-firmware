// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<std::pair<char,char_const*>>
// 地址：0x9977c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::_List_node<std::pair<char,char_const*>>>>::
     destroy<std::pair<char,char_const*>>(allocator *param_1,pair *param_2)

{
  destroy<std::pair<char,char_const*>>(param_1,param_2);
  return;
}
