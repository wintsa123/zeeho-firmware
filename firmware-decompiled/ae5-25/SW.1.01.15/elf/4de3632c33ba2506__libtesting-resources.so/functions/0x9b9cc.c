// 功能：通过过程链接表转发对 std::_List_iterator::_List_iterator 的调用。
// 名称：_List_iterator
// 地址：0x9b9cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_List_iterator<std::pair<char,char_const*>>::_List_iterator
          (_List_iterator<std::pair<char,char_const*>> *this,_List_node_base *param_1)

{
  _List_iterator(this,param_1);
  return;
}
