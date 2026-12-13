// 功能：_List_const_iterator：执行递增操作。
// 名称：operator++
// 地址：0xc124a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_List_const_iterator<std::pair<char, char const*> >::TEMPNAMEPLACEHOLDERVALUE() */

_List_const_iterator<std::pair<char,char_const*>> * __thiscall
std::_List_const_iterator<std::pair<char,char_const*>>::operator++
          (_List_const_iterator<std::pair<char,char_const*>> *this)

{
  *(undefined4 *)this = **(undefined4 **)this;
  return this;
}
