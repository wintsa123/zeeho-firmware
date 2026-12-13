// 功能：功能未能确认；可见对 _M_erase 的调用。
// 名称：_M_erase
// 地址：0x1911c
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<unsigned int, std::pair<unsigned int const, neb::CJsonObject*>,
   std::_Select1st<std::pair<unsigned int const, neb::CJsonObject*> >, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, neb::CJsonObject*> >
   >::_M_erase(std::_Rb_tree_node<std::pair<unsigned int const, neb::CJsonObject*> >*) */

void __thiscall
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,neb::CJsonObject*>,std::_Select1st<std::pair<unsigned_int_const,neb::CJsonObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,neb::CJsonObject*>>>
::_M_erase(_Rb_tree<unsigned_int,std::pair<unsigned_int_const,neb::CJsonObject*>,std::_Select1st<std::pair<unsigned_int_const,neb::CJsonObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,neb::CJsonObject*>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;

  if (param_1 == (_Rb_tree_node *)0x0) {
    return;
  }
  do {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    operator_delete(param_1);
    param_1 = p_Var1;
  } while (p_Var1 != (_Rb_tree_node *)0x0);
  return;
}
