// 功能：功能未能确认；可见对 _List_iterator 的调用。
// 名称：_M_const_cast
// 地址：0xcb64e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_List_const_iterator<std::pair<char, char const*> >::_M_const_cast() const */

undefined4 __thiscall
std::_List_const_iterator<std::pair<char,char_const*>>::_M_const_cast
          (_List_const_iterator<std::pair<char,char_const*>> *this)

{
  undefined4 local_c;

  _List_iterator<std::pair<char,char_const*>>::_List_iterator
            ((_List_iterator<std::pair<char,char_const*>> *)&local_c,*(_List_node_base **)this);
  return local_c;
}
