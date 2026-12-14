// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Rb_tree_decrement、operator_new、FUN_00022854、std::_Rb_tree_insert_and_rebalance，操作全局量 LAB_00023286、LAB_00023292，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002324c
// 地址：0x2324c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_0002324c(int *param_1,int param_2,uint *param_3)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  bool bVar8;

  p_Var7 = (_Rb_tree_node_base *)(param_2 + 4);
  bVar8 = true;
  p_Var1 = *(_Rb_tree_node_base **)(param_2 + 8);
  p_Var6 = p_Var7;
  while (p_Var2 = p_Var1, p_Var2 != (_Rb_tree_node_base *)0x0) {
    bVar8 = *param_3 < *(uint *)(p_Var2 + 0x10);
    if (bVar8) {
      p_Var1 = *(_Rb_tree_node_base **)(p_Var2 + 8);
    }
    else {
      p_Var1 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
    }
    p_Var6 = p_Var2;
  }
  if (bVar8) {
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) != p_Var6) {
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var6);
      goto LAB_00023286;
    }
  }
  else {
    p_Var1 = p_Var6;
LAB_00023286:
    if (*param_3 <= *(uint *)(p_Var1 + 0x10)) {
      uVar3 = 0;
      *param_1 = (int)p_Var1;
      goto LAB_00023292;
    }
  }
  if (p_Var7 == p_Var6) {
    bVar8 = true;
  }
  else if (*param_3 < *(uint *)(p_Var6 + 0x10)) {
    bVar8 = true;
  }
  else {
    bVar8 = false;
  }
  p_Var1 = operator_new(0x20);
  FUN_00022854(p_Var1 + 0x10,param_3);
  uVar4 = param_3[2];
  param_3[2] = 0;
  *(uint *)(p_Var1 + 0x18) = uVar4;
  uVar4 = param_3[3];
  param_3[3] = 0;
  *(uint *)(p_Var1 + 0x1c) = uVar4;
  std::_Rb_tree_insert_and_rebalance(bVar8,p_Var1,p_Var6,p_Var7);
  iVar5 = *(int *)(param_2 + 0x14);
  *param_1 = (int)p_Var1;
  *(int *)(param_2 + 0x14) = iVar5 + 1;
  uVar3 = 1;
LAB_00023292:
  *(undefined1 *)(param_1 + 1) = uVar3;
  return param_1;
}
