// 功能：_Rb_tree：执行赋值操作。
// 名称：operator=
// 地址：0x37d42
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::TEMPNAMEPLACEHOLDERVALUE(std::_Rb_tree<std::__cxx11::string,
   std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > > const&) */

_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::operator=(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *this,_Rb_tree *param_1)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  _Rb_tree_node *p_Var5;
  undefined4 uVar6;
  _Rb_tree_node *local_1c;
  int local_18;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_14;

  if (this == (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)param_1) {
    return this;
  }
  local_1c = *(_Rb_tree_node **)(this + 8);
  local_18 = *(int *)(this + 0x10);
  iVar4 = 0;
  if (local_1c != (_Rb_tree_node *)0x0) {
    *(undefined4 *)(local_1c + 4) = 0;
    iVar4 = *(int *)(local_18 + 8);
    if (iVar4 == 0) goto LAB_00037d64;
  }
  local_18 = iVar4;
LAB_00037d64:
  p_Var3 = (_Rb_tree_node_base *)(this + 4);
  *(undefined4 *)(this + 8) = 0;
  *(_Rb_tree_node_base **)(this + 0xc) = p_Var3;
  *(_Rb_tree_node_base **)(this + 0x10) = p_Var3;
  p_Var2 = *(_Rb_tree_node **)(param_1 + 8);
  *(undefined4 *)(this + 0x14) = 0;
  local_14 = this;
  if (p_Var2 != (_Rb_tree_node *)0x0) {
    p_Var1 = _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::_Reuse_or_alloc_node>
                       (this,p_Var2,p_Var3,(_Reuse_or_alloc_node *)&local_1c);
    p_Var2 = p_Var1;
    do {
      p_Var5 = p_Var2;
      p_Var2 = *(_Rb_tree_node **)(p_Var5 + 8);
    } while (p_Var2 != (_Rb_tree_node *)0x0);
    *(_Rb_tree_node **)(this + 0xc) = p_Var5;
    p_Var2 = p_Var1;
    do {
      p_Var5 = p_Var2;
      p_Var2 = *(_Rb_tree_node **)(p_Var5 + 0xc);
    } while (p_Var2 != (_Rb_tree_node *)0x0);
    uVar6 = *(undefined4 *)(param_1 + 0x14);
    *(_Rb_tree_node **)(this + 0x10) = p_Var5;
    *(_Rb_tree_node **)(this + 8) = p_Var1;
    *(undefined4 *)(this + 0x14) = uVar6;
  }
  _M_erase(local_14,local_1c);
  return this;
}
