// 功能：__allocated_ptr：执行赋值操作。
// 名称：operator=
// 地址：0xced94
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__allocated_ptr<std::allocator<std::_List_node<std::pair<char, char const*> > >
   >::TEMPNAMEPLACEHOLDERVALUE(decltype(nullptr)) */

__allocated_ptr<std::allocator<std::_List_node<std::pair<char,char_const*>>>> * __thiscall
std::__allocated_ptr<std::allocator<std::_List_node<std::pair<char,char_const*>>>>::operator=
          (__allocated_ptr<std::allocator<std::_List_node<std::pair<char,char_const*>>>> *this,
          _func_decltype_nullptr *param_1)

{
  *(undefined4 *)(this + 4) = 0;
  return this;
}
