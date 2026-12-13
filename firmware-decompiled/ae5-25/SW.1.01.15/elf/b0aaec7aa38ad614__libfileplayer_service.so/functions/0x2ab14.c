// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：_M_clear
// 地址：0x2ab14
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<char*, std::allocator<char*> >::_M_clear() */

void __thiscall
std::__cxx11::_List_base<char*,std::allocator<char*>>::_M_clear
          (_List_base<char*,std::allocator<char*>> *this)

{
  _List_base<char*,std::allocator<char*>> *p_Var1;
  _List_base<char*,std::allocator<char*>> *p_Var2;

  p_Var1 = *(_List_base<char*,std::allocator<char*>> **)this;
  while (this != p_Var1) {
    p_Var2 = *(_List_base<char*,std::allocator<char*>> **)p_Var1;
    operator_delete(p_Var1);
    p_Var1 = p_Var2;
  }
  return;
}
