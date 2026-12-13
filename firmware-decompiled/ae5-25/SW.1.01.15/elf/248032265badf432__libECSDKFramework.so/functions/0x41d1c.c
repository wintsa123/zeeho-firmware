// 功能：功能未能确认；可见对 _M_get_insert_hint_unique_pos、std::_Rb_tree_insert_and_rebalance 的调用。
// 名称：FUN_00041d1c
// 地址：0x41d1c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

_Rb_tree_node_base * FUN_00041d1c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  undefined4 uVar3;
  _Rb_tree_node_base *local_20;
  _Rb_tree_node_base *p_Stack_1c;

  p_Var2 = operator_new(0x18);
  uVar3 = *(undefined4 *)*param_3;
  p_Var2[0x14] = (_Rb_tree_node_base)0x0;
  *(undefined4 *)(p_Var2 + 0x10) = uVar3;
  std::
  _Rb_tree<ECSDKFrameWork::ECAudioType,std::pair<ECSDKFrameWork::ECAudioType_const,std::atomic<bool>>,std::_Select1st<std::pair<ECSDKFrameWork::ECAudioType_const,std::atomic<bool>>>,std::less<ECSDKFrameWork::ECAudioType>,std::allocator<std::pair<ECSDKFrameWork::ECAudioType_const,std::atomic<bool>>>>
  ::_M_get_insert_hint_unique_pos(&local_20,param_1,param_2,p_Var2 + 0x10);
  if (p_Stack_1c == (_Rb_tree_node_base *)0x0) {
    operator_delete(p_Var2);
    return local_20;
  }
  if ((local_20 == (_Rb_tree_node_base *)0x0) && (p_Stack_1c != (_Rb_tree_node_base *)(param_1 + 4))
     ) {
    bVar1 = *(int *)(p_Var2 + 0x10) < *(int *)(p_Stack_1c + 0x10);
  }
  else {
    bVar1 = true;
  }
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Stack_1c,(_Rb_tree_node_base *)(param_1 + 4));
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return p_Var2;
}
