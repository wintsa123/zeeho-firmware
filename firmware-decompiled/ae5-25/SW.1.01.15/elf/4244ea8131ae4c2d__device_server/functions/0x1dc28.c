// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001dbaa、FUN_0001d70e、std::_Rb_tree_increment、std::_Rb_tree_rebalance_for_erase、FUN_0001be42，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001dc28
// 地址：0x1dc28
// 组件：device_server
// 反编译器：Ghidra 12.2

int FUN_0001dc28(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  void *pvVar3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  _Rb_tree_node_base *local_28;
  _Rb_tree_node_base *p_Stack_24;

  local_28 = param_1;
  p_Stack_24 = param_2;
  FUN_0001dbaa(&local_28,param_1,param_2);
  p_Var1 = p_Stack_24;
  iVar5 = *(int *)(param_1 + 0x14);
  if ((local_28 == *(_Rb_tree_node_base **)(param_1 + 0xc)) && (p_Stack_24 == param_1 + 4)) {
    FUN_0001d70e(param_1,*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    *(_Rb_tree_node_base **)(param_1 + 0xc) = p_Var1;
    *(_Rb_tree_node_base **)(param_1 + 0x10) = p_Var1;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  else {
    p_Var4 = local_28;
    while (p_Var1 != p_Var4) {
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
      pvVar3 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var4,param_1 + 4);
      FUN_0001be42((int)pvVar3 + 0x28);
      std::__cxx11::string::_M_dispose();
      operator_delete(pvVar3);
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
      p_Var4 = p_Var2;
    }
  }
  return iVar5 - *(int *)(param_1 + 0x14);
}
