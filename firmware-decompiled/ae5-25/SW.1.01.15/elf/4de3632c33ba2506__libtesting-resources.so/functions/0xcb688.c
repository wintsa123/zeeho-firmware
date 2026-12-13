// 功能：将 param_1 写入 this 偏移 8 处的字段。
// 名称：_M_set_size
// 地址：0xcb688
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<std::pair<char, char const*>, std::allocator<std::pair<char, char
   const*> > >::_M_set_size(unsigned int) */

void __thiscall
std::__cxx11::_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::
_M_set_size(_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>
            *this,uint param_1)

{
  *(uint *)(this + 8) = param_1;
  return;
}
