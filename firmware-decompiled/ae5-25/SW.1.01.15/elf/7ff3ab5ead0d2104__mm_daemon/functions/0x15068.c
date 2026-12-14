// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014dee、FUN_00015042、FUN_00014e90、FUN_00014ea8、std::_Rb_tree_insert_and_rebalance，操作全局量 LAB_000150b2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00015068
// 地址：0x15068
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4
FUN_00015068(int param_1,int param_2,_Rb_tree_node_base *param_3,_Rb_tree_node_base *param_4)

{
  _Rb_tree_node_base *p_Var1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_18;
  undefined1 local_11;

  if (param_2 == 0) {
    p_Var1 = (_Rb_tree_node_base *)FUN_00014dee(param_1);
    if (param_3 != p_Var1) {
      uVar2 = FUN_00015042(param_4);
      uVar3 = FUN_00014e90(param_3);
      iVar4 = FUN_00014ea8(param_1,uVar2,uVar3);
      if (iVar4 == 0) {
        local_11 = false;
        goto LAB_000150b2;
      }
    }
  }
  local_11 = true;
LAB_000150b2:
  std::_Rb_tree_insert_and_rebalance
            ((bool)local_11,param_4,param_3,(_Rb_tree_node_base *)(param_1 + 4));
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  FUN_00014ed2(&local_18,param_4);
  return local_18;
}
