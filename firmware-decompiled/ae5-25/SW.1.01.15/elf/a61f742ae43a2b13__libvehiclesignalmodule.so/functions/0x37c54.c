// 功能：_Reuse_or_alloc_node：执行函数调用运算。
// 名称：operator()
// 地址：0x37c54
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::__cxx11::string > >*
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >
   >::_Reuse_or_alloc_node::TEMPNAMEPLACEHOLDERVALUE(std::pair<std::__cxx11::string const,
   std::__cxx11::string > const&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_Reuse_or_alloc_node::operator()(_Reuse_or_alloc_node *this,pair_conflict *param_1)

{
  int iVar1;
  _Rb_tree_node *p_Var2;

  p_Var2 = *(_Rb_tree_node **)(this + 4);
  if (p_Var2 == (_Rb_tree_node *)0x0) {
    p_Var2 = operator_new(0x40);
  }
  else {
    iVar1 = *(int *)(p_Var2 + 4);
    *(int *)(this + 4) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)this = 0;
    }
    else if (p_Var2 == *(_Rb_tree_node **)(iVar1 + 0xc)) {
      *(undefined4 *)(iVar1 + 0xc) = 0;
      if (*(int *)(iVar1 + 8) != 0) {
        *(int *)(this + 4) = *(int *)(iVar1 + 8);
        while( true ) {
          iVar1 = *(int *)(*(int *)(this + 4) + 0xc);
          if (iVar1 == 0) break;
          *(int *)(this + 4) = iVar1;
        }
        iVar1 = *(int *)(*(int *)(this + 4) + 8);
        if (iVar1 != 0) {
          *(int *)(this + 4) = iVar1;
        }
      }
    }
    else {
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  FUN_000340d2(p_Var2,param_1);
  return p_Var2;
}
