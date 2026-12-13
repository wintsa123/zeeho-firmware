// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<std::pair<char,char_const*>,std::pair<char,char_const*>>
// 地址：0x99e84
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::_List_node<std::pair<char,char_const*>>>::
construct<std::pair<char,char_const*>,std::pair<char,char_const*>>
          (new_allocator<std::_List_node<std::pair<char,char_const*>>> *this,pair *param_1,
          pair *param_2)

{
  construct<std::pair<char,char_const*>,std::pair<char,char_const*>>(this,param_1,param_2);
  return;
}
