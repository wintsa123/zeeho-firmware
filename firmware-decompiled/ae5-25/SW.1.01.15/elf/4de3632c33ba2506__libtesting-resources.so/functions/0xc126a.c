// 功能：_List_const_iterator：提供指针式成员访问。
// 名称：operator->
// 地址：0xc126a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_List_const_iterator<std::pair<char, char const*> >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::_List_const_iterator<std::pair<char,char_const*>>::operator->
          (_List_const_iterator<std::pair<char,char_const*>> *this)

{
  undefined4 uVar1;

  uVar1 = _List_node<std::pair<char,char_const*>>::_M_valptr
                    (*(_List_node<std::pair<char,char_const*>> **)this);
  return uVar1;
}
