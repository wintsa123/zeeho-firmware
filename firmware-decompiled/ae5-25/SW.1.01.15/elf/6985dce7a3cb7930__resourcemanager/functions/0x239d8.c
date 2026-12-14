// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000226a0、std::_Rb_tree_increment、FUN_00022854、FUN_000230e0、FUN_00022ab6，使用字符串 "SmHandler"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000239d8
// 地址：0x239d8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_000239d8(int param_1)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  int iVar5;
  undefined4 *local_a0;
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [52];
  int local_5c;
  undefined1 auStack_58 [52];

  FUN_000226a0(auStack_90,"SmHandler","completeConstruction",1);
  p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0xb0);
  for (p_Var1 = p_Var3; p_Var1 != (_Rb_tree_node_base *)(param_1 + 0xa8);
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1)) {
  }
  iVar4 = 0;
  for (; p_Var3 != p_Var1; p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3)) {
    iVar5 = 1;
    FUN_00022854(&local_5c,*(int *)(p_Var3 + 0x18) + 8);
    while( true ) {
      if (iVar4 < iVar5) {
        iVar4 = iVar5;
      }
      if (local_5c == 0) break;
      iVar2 = FUN_000230e0(param_1 + 0xa4,&local_5c);
      iVar5 = iVar5 + 1;
      FUN_00022ab6(&local_5c,*(int *)(iVar2 + 0x18) + 8);
    }
    FUN_0001ab9c(auStack_58);
  }
  local_a0 = operator_new(0x14);
  *local_a0 = 0;
  local_a0[1] = 0;
  local_a0[2] = 0;
  local_a0[3] = 0;
  *(undefined1 *)(local_a0 + 4) = 0;
  FUN_0002397c(auStack_9c,local_a0);
  for (iVar5 = 0; iVar4 != iVar5; iVar5 = iVar5 + 1) {
    FUN_00023208(param_1 + 0x74,&local_a0);
    FUN_00023208(param_1 + 0x84,&local_a0);
  }
  FUN_000226a0(&local_5c,"SmHandler","setupInitialStateStack",1);
  p_Var3 = (_Rb_tree_node_base *)FUN_000230e0(param_1 + 0xa4,param_1 + 0xbc);
  iVar4 = 0;
  while (*(int *)(param_1 + 0x90) = iVar4, p_Var1 != p_Var3) {
    FUN_00022c9c(*(int *)(param_1 + 0x84) + *(int *)(param_1 + 0x90) * 8,p_Var3 + 0x18);
    p_Var3 = (_Rb_tree_node_base *)FUN_000230e0(param_1 + 0xa4,*(int *)(p_Var3 + 0x18) + 8);
    iVar4 = *(int *)(param_1 + 0x90) + 1;
  }
  *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  FUN_00022cb0(param_1);
  FUN_000226ee(&local_5c);
  FUN_00023236(auStack_98,param_1 + 0x14);
  FUN_00025008(&local_5c,param_1,0xfffffffe,auStack_98);
  FUN_000251a4(param_1,&local_5c);
  FUN_00022d74(&local_5c);
  FUN_00022d64(auStack_94);
  FUN_0001ab9c(auStack_9c);
  FUN_000226ee(auStack_90);
  return;
}
