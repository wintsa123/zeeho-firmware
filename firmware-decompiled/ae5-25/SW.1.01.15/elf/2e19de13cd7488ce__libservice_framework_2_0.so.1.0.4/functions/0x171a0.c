// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、std::__cxx11::string::string、std::__cxx11::string::compare、std::_Rb_tree_decrement、std::__cxx11::string::_M_dispose，操作全局量 LAB_0001720c、LAB_0001722c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000171a0
// 地址：0x171a0
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_000171a0(undefined4 *param_1,int param_2,string *param_3)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  byte extraout_var;
  undefined4 uVar3;
  _Rb_tree_node_base *p_Var4;
  undefined1 uVar5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  string *this;
  _Rb_tree_node_base *p_Var8;
  bool bVar9;

  p_Var1 = operator_new(0x30);
  p_Var8 = (_Rb_tree_node_base *)(param_2 + 4);
  this = (string *)(p_Var1 + 0x10);
  std::__cxx11::string::string(this,param_3);
  uVar3 = *(undefined4 *)(param_3 + 0x1c);
  p_Var7 = *(_Rb_tree_node_base **)(param_2 + 8);
  *(undefined4 *)(p_Var1 + 0x28) = *(undefined4 *)(param_3 + 0x18);
  *(undefined4 *)(p_Var1 + 0x2c) = uVar3;
  bVar9 = true;
  p_Var6 = p_Var8;
  while (p_Var7 != (_Rb_tree_node_base *)0x0) {
    iVar2 = std::__cxx11::string::compare(this);
    bVar9 = iVar2 < 0;
    if (bVar9) {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var7 + 8);
    }
    else {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var7 + 0xc);
    }
    p_Var6 = p_Var7;
    p_Var7 = p_Var4;
  }
  if (bVar9) {
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) != p_Var6) {
      p_Var7 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var6);
      goto LAB_0001720c;
    }
  }
  else {
    p_Var7 = p_Var6;
LAB_0001720c:
    iVar2 = std::__cxx11::string::compare((string *)(p_Var7 + 0x10));
    if (-1 < iVar2) {
      std::__cxx11::string::_M_dispose();
      operator_delete(p_Var1);
      uVar5 = 0;
      *param_1 = p_Var7;
      goto LAB_0001722c;
    }
  }
  if (p_Var8 == p_Var6) {
    bVar9 = true;
  }
  else {
    std::__cxx11::string::compare(this);
    bVar9 = (bool)(extraout_var >> 7);
  }
  std::_Rb_tree_insert_and_rebalance(bVar9,p_Var1,p_Var6,p_Var8);
  iVar2 = *(int *)(param_2 + 0x14);
  *param_1 = p_Var1;
  *(int *)(param_2 + 0x14) = iVar2 + 1;
  uVar5 = 1;
LAB_0001722c:
  *(undefined1 *)(param_1 + 1) = uVar5;
  return param_1;
}
