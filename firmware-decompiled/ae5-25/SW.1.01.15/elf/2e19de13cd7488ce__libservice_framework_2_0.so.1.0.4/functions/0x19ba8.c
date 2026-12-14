// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_0001989e、std::_Rb_tree_decrement、FUN_00019884、operator_delete，操作全局量 LAB_00019bfe、LAB_00019c1a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019ba8
// 地址：0x19ba8
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019ba8(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  undefined1 uVar5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;

  p_Var2 = operator_new(0x18);
  p_Var8 = (_Rb_tree_node_base *)(param_2 + 4);
  *(undefined4 *)(p_Var2 + 0x10) = *param_3;
  FUN_0001989e(p_Var2 + 0x14,param_3 + 1);
  bVar1 = true;
  p_Var3 = *(_Rb_tree_node_base **)(param_2 + 8);
  p_Var7 = p_Var8;
  while (p_Var4 = p_Var3, p_Var4 != (_Rb_tree_node_base *)0x0) {
    bVar1 = *(int *)(p_Var2 + 0x10) < *(int *)(p_Var4 + 0x10);
    if (bVar1) {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 8);
    }
    else {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
    }
    p_Var7 = p_Var4;
  }
  if (bVar1) {
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) != p_Var7) {
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
      goto LAB_00019bfe;
    }
  }
  else {
    p_Var3 = p_Var7;
LAB_00019bfe:
    if (*(int *)(p_Var2 + 0x10) <= *(int *)(p_Var3 + 0x10)) {
      FUN_00019884(p_Var2 + 0x14);
      operator_delete(p_Var2);
      uVar5 = 0;
      *param_1 = p_Var3;
      goto LAB_00019c1a;
    }
  }
  if (p_Var8 == p_Var7) {
    bVar1 = true;
  }
  else if (*(int *)(p_Var2 + 0x10) < *(int *)(p_Var7 + 0x10)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var7,p_Var8);
  iVar6 = *(int *)(param_2 + 0x14);
  *param_1 = p_Var2;
  *(int *)(param_2 + 0x14) = iVar6 + 1;
  uVar5 = 1;
LAB_00019c1a:
  *(undefined1 *)(param_1 + 1) = uVar5;
  return param_1;
}
