// 功能：通过过程链接表转发对 std::_List_const_iterator::_List_const_iterator 的调用。
// 名称：_List_const_iterator
// 地址：0x9b024
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_List_const_iterator<std::pair<char,char_const*>>::_List_const_iterator
          (_List_const_iterator<std::pair<char,char_const*>> *this,_List_iterator *param_1)

{
  _List_const_iterator(this,param_1);
  return;
}
