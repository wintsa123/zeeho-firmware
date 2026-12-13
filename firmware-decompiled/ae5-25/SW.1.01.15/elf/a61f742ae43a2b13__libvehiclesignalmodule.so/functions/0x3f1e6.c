// 功能：功能未能确认；可见对 _M_get_insert_unique_pos、std::_Rb_tree_decrement 的调用。
// 名称：_M_get_insert_hint_unique_pos
// 地址：0x3f1e6
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> >,
   std::_Select1st<std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> > >,
   std::less<int>, std::allocator<std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> > >
   >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<int const,
   std::shared_ptr<Aws::Transfer::PartState> > >, int const&) */

int * std::
      _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
      ::_M_get_insert_hint_unique_pos
                (int *param_1,int param_2,_Rb_tree_node_base *param_3,int *param_4)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;

  if (param_3 == (_Rb_tree_node_base *)(param_2 + 4)) {
    if ((*(int *)(param_2 + 0x14) == 0) ||
       (p_Var2 = *(_Rb_tree_node_base **)(param_2 + 0x10), *param_4 <= *(int *)(p_Var2 + 0x10))) {
LAB_0003f264:
      _M_get_insert_unique_pos(param_1);
      return param_1;
    }
  }
  else {
    iVar3 = *param_4;
    if (iVar3 < *(int *)(param_3 + 0x10)) {
      p_Var2 = *(_Rb_tree_node_base **)(param_2 + 0xc);
      if (p_Var2 != param_3) {
        iVar1 = std::_Rb_tree_decrement(param_3);
        if (*(int *)(iVar1 + 0x10) < iVar3) {
          if (*(int *)(iVar1 + 0xc) != 0) {
            *param_1 = (int)param_3;
LAB_0003f23c:
            param_1[1] = (int)param_3;
            return param_1;
          }
          *param_1 = 0;
LAB_0003f236:
          param_1[1] = iVar1;
          return param_1;
        }
        goto LAB_0003f264;
      }
      *param_1 = (int)p_Var2;
      goto LAB_0003f220;
    }
    if (iVar3 <= *(int *)(param_3 + 0x10)) {
      p_Var2 = (_Rb_tree_node_base *)0x0;
      *param_1 = (int)param_3;
      goto LAB_0003f220;
    }
    p_Var2 = *(_Rb_tree_node_base **)(param_2 + 0x10);
    if (p_Var2 != param_3) {
      iVar1 = std::_Rb_tree_increment(param_3);
      if (iVar3 < *(int *)(iVar1 + 0x10)) {
        if (*(int *)(param_3 + 0xc) == 0) {
          *param_1 = 0;
          goto LAB_0003f23c;
        }
        *param_1 = iVar1;
        goto LAB_0003f236;
      }
      goto LAB_0003f264;
    }
  }
  *param_1 = 0;
LAB_0003f220:
  param_1[1] = (int)p_Var2;
  return param_1;
}
