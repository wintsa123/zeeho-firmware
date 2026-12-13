// 功能：功能未能确认；可见对 _M_get_insert_unique_pos、std::_Rb_tree_decrement 的调用。
// 名称：FUN_00042358
// 地址：0x42358
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

_Rb_tree_node_base * FUN_00042358(int param_1,_Rb_tree_node_base *param_2,undefined4 *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *local_28;
  _Rb_tree_node_base *p_Stack_24;

  p_Var2 = operator_new(0x18);
  p_Var6 = (_Rb_tree_node_base *)(param_1 + 4);
  iVar5 = *(int *)*param_3;
  *(int *)(p_Var2 + 0x10) = iVar5;
  *(undefined4 *)(p_Var2 + 0x14) = 0;
  if (p_Var6 == param_2) {
    if ((*(int *)(param_1 + 0x14) == 0) ||
       (p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x10), iVar5 <= *(int *)(p_Var3 + 0x10))) {
LAB_0004240e:
      std::
      _Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,ECSDKFrameWork::ECAudioPlayBuffer*>>>
      ::_M_get_insert_unique_pos((ECAudioType *)&local_28);
      p_Var3 = p_Stack_24;
      p_Var4 = local_28;
      param_2 = local_28;
      if (p_Stack_24 == (_Rb_tree_node_base *)0x0) {
LAB_00042420:
        operator_delete(p_Var2);
        return param_2;
      }
    }
    else {
      p_Var4 = (_Rb_tree_node_base *)0x0;
    }
LAB_000423ac:
    bVar1 = true;
    if (p_Var6 == p_Var3 || p_Var4 != (_Rb_tree_node_base *)0x0) goto LAB_000423be;
  }
  else {
    if (iVar5 < *(int *)(param_2 + 0x10)) {
      p_Var4 = param_2;
      if (*(_Rb_tree_node_base **)(param_1 + 0xc) == param_2) {
        p_Var3 = param_2;
      }
      else {
        p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
        if (iVar5 <= *(int *)(p_Var3 + 0x10)) goto LAB_0004240e;
        if (*(int *)(p_Var3 + 0xc) == 0) {
          p_Var4 = (_Rb_tree_node_base *)0x0;
        }
        else {
          p_Var3 = param_2;
        }
      }
      goto LAB_000423ac;
    }
    if (iVar5 <= *(int *)(param_2 + 0x10)) goto LAB_00042420;
    p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x10);
    if (*(_Rb_tree_node_base **)(param_1 + 0x10) != param_2) {
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
      if (*(int *)(p_Var3 + 0x10) <= iVar5) goto LAB_0004240e;
      p_Var4 = p_Var3;
      if (*(int *)(param_2 + 0xc) != 0) goto LAB_000423ac;
      p_Var3 = param_2;
    }
  }
  bVar1 = iVar5 < *(int *)(p_Var3 + 0x10);
LAB_000423be:
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var3,p_Var6);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return p_Var2;
}
