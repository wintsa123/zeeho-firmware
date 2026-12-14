// 功能：返回 list<pair<char,const char*>> 结点中存储的 pair 值指针。
// 名称：_M_valptr
// 地址：0xcb4ae
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_List_node<std::pair<char, char const*> >::_M_valptr() */

undefined4 __thiscall
std::_List_node<std::pair<char,char_const*>>::_M_valptr
          (_List_node<std::pair<char,char_const*>> *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::__aligned_membuf<std::pair<char,char_const*>>::_M_ptr
                    ((__aligned_membuf<std::pair<char,char_const*>> *)(this + 8));
  return uVar1;
}
