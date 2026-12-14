// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、std::__cxx11::string::string、FUN_00018fc4、FUN_0001823e、std::__cxx11::string::_M_dispose，操作全局量 LAB_000190a0、LAB_000190c6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019036
// 地址：0x19036
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019036(undefined4 *param_1,int param_2,string *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  string *this;
  _Rb_tree_node_base *p_Var7;

  p_Var2 = operator_new(0x30);
  p_Var7 = (_Rb_tree_node_base *)(param_2 + 4);
  this = (string *)(p_Var2 + 0x10);
  std::__cxx11::string::string(this,param_3);
  FUN_00018fc4(p_Var2 + 0x28,param_3 + 0x18);
  bVar1 = true;
  p_Var6 = p_Var7;
  p_Var3 = *(_Rb_tree_node_base **)(param_2 + 8);
  while (p_Var3 != (_Rb_tree_node_base *)0x0) {
    bVar1 = std::operator<(this,(string *)(p_Var3 + 0x10));
    if (bVar1) {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var3 + 8);
    }
    else {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
    }
    p_Var6 = p_Var3;
    p_Var3 = p_Var4;
  }
  if (bVar1 == false) {
    p_Var3 = p_Var6;
LAB_000190a0:
    bVar1 = std::operator<((string *)(p_Var3 + 0x10),this);
    if (!bVar1) {
      FUN_0001823e(p_Var2 + 0x28);
      std::__cxx11::string::_M_dispose();
      operator_delete(p_Var2);
      *param_1 = p_Var3;
      goto LAB_000190c6;
    }
  }
  else if (*(_Rb_tree_node_base **)(param_2 + 0xc) != p_Var6) {
    p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var6);
    goto LAB_000190a0;
  }
  if (p_Var7 == p_Var6) {
    bVar1 = true;
  }
  else {
    bVar1 = std::operator<(this,(string *)(p_Var6 + 0x10));
  }
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var6,p_Var7);
  iVar5 = *(int *)(param_2 + 0x14);
  *param_1 = p_Var2;
  *(int *)(param_2 + 0x14) = iVar5 + 1;
  bVar1 = true;
LAB_000190c6:
  *(bool *)(param_1 + 1) = bVar1;
  return param_1;
}
