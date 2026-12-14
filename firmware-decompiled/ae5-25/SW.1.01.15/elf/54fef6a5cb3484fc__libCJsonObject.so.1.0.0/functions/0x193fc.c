// 功能：实现 _M_erase_aux：清理、释放相关资源或注销对象；调用 std::_Rb_tree_rebalance_for_erase、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_erase_aux
// 地址：0x193fc
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, neb::CJsonObject*>,
   std::_Select1st<std::pair<std::__cxx11::string const, neb::CJsonObject*> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   neb::CJsonObject*> > >::_M_erase_aux(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string
   const, neb::CJsonObject*> >) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
::_M_erase_aux(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
               *this,_Rb_tree_node_base *param_2)

{
  void *pvVar1;

  pvVar1 = (void *)std::_Rb_tree_rebalance_for_erase(param_2,(_Rb_tree_node_base *)(this + 4));
  if (*(void **)((int)pvVar1 + 0x10) != (void *)((int)pvVar1 + 0x18)) {
    operator_delete(*(void **)((int)pvVar1 + 0x10));
  }
  operator_delete(pvVar1);
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + -1;
  return;
}
