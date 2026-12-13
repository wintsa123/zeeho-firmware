// 功能：功能未能确认；可见对 _M_valptr、_M_get_Node_allocator 的调用。
// 名称：_M_clear
// 地址：0xc62bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<std::pair<char, char const*>, std::allocator<std::pair<char, char
   const*> > >::_M_clear() */

void __thiscall
std::__cxx11::_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::
_M_clear(_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *this)

{
  pair *ppVar1;
  allocator *paVar2;
  _List_node<std::pair<char,char_const*>> *p_Var3;
  _List_node<std::pair<char,char_const*>> *local_c;

  local_c = *(_List_node<std::pair<char,char_const*>> **)this;
  while (local_c != (_List_node<std::pair<char,char_const*>> *)this) {
    p_Var3 = *(_List_node<std::pair<char,char_const*>> **)local_c;
    ppVar1 = (pair *)_List_node<std::pair<char,char_const*>>::_M_valptr(local_c);
    paVar2 = (allocator *)_M_get_Node_allocator(this);
    allocator_traits<std::allocator<std::_List_node<std::pair<char,char_const*>>>>::
    destroy<std::pair<char,char_const*>>(paVar2,ppVar1);
    _M_put_node(this,(_List_node *)local_c);
    local_c = p_Var3;
  }
  return;
}
