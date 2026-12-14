// 功能：为 list<pair<char,const char*>> 分配一个链表结点。
// 名称：_M_get_node
// 地址：0xced00
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<std::pair<char, char const*>, std::allocator<std::pair<char, char
   const*> > >::_M_get_node() */

undefined4 __thiscall
std::__cxx11::_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::
_M_get_node(_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>
            *this)

{
  undefined4 uVar1;

  uVar1 = allocator_traits<std::allocator<std::_List_node<std::pair<char,char_const*>>>>::allocate
                    ((allocator *)this,1);
  return uVar1;
}
