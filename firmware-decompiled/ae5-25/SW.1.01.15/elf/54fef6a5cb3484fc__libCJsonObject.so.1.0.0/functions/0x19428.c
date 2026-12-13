// 功能：调用 operator_delete 释放对象存储空间。
// 名称：_M_erase_aux
// 地址：0x19428
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<unsigned int, std::pair<unsigned int const, neb::CJsonObject*>,
   std::_Select1st<std::pair<unsigned int const, neb::CJsonObject*> >, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, neb::CJsonObject*> >
   >::_M_erase_aux(std::_Rb_tree_const_iterator<std::pair<unsigned int const, neb::CJsonObject*> >)
    */

void __thiscall
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,neb::CJsonObject*>,std::_Select1st<std::pair<unsigned_int_const,neb::CJsonObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,neb::CJsonObject*>>>
::_M_erase_aux(_Rb_tree<unsigned_int,std::pair<unsigned_int_const,neb::CJsonObject*>,std::_Select1st<std::pair<unsigned_int_const,neb::CJsonObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,neb::CJsonObject*>>>
               *this,_Rb_tree_node_base *param_2)

{
  void *pvVar1;

  pvVar1 = (void *)std::_Rb_tree_rebalance_for_erase(param_2,(_Rb_tree_node_base *)(this + 4));
  operator_delete(pvVar1);
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + -1;
  return;
}
