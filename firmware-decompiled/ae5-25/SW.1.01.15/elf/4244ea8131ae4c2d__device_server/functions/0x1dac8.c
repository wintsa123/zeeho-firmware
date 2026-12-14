// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、std::__cxx11::string::string、FUN_0001dabe、std::_Rb_tree_decrement、FUN_0001be42，操作全局量 LAB_0001dba2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001dac8
// 地址：0x1dac8
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001dac8(undefined4 *param_1,int param_2,string *param_3)

{
  undefined1 uVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  string *this;
  _Rb_tree_node_base *p_Var7;

  p_Var2 = operator_new(0x74);
  p_Var7 = (_Rb_tree_node_base *)(param_2 + 4);
  this = (string *)(p_Var2 + 0x10);
  std::__cxx11::string::string(this,param_3);
  *(undefined4 *)(p_Var2 + 0x28) = *(undefined4 *)(param_3 + 0x18);
  std::__cxx11::string::string((string *)(p_Var2 + 0x2c),param_3 + 0x1c);
  std::__cxx11::string::string((string *)(p_Var2 + 0x44),param_3 + 0x34);
  std::__cxx11::string::string((string *)(p_Var2 + 0x5c),param_3 + 0x4c);
  iVar3 = 1;
  p_Var6 = p_Var7;
  p_Var4 = *(_Rb_tree_node_base **)(param_2 + 8);
  while (p_Var4 != (_Rb_tree_node_base *)0x0) {
    iVar3 = FUN_0001dabe(this,p_Var4 + 0x10);
    if (iVar3 == 0) {
      p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
    }
    else {
      p_Var5 = *(_Rb_tree_node_base **)(p_Var4 + 8);
    }
    p_Var6 = p_Var4;
    p_Var4 = p_Var5;
  }
  if (iVar3 == 0) {
    p_Var4 = p_Var6;
  }
  else {
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var6) goto LAB_0001dba2;
    p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var6);
  }
  iVar3 = FUN_0001dabe(p_Var4 + 0x10,this);
  if (iVar3 == 0) {
    FUN_0001be42(p_Var2 + 0x28);
    std::__cxx11::string::_M_dispose();
    operator_delete(p_Var2);
    *param_1 = p_Var4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_0001dba2:
  if (p_Var7 == p_Var6) {
    uVar1 = true;
  }
  else {
    uVar1 = FUN_0001dabe(this,p_Var6 + 0x10);
  }
  std::_Rb_tree_insert_and_rebalance((bool)uVar1,p_Var2,p_Var6,p_Var7);
  iVar3 = *(int *)(param_2 + 0x14);
  *param_1 = p_Var2;
  *(int *)(param_2 + 0x14) = iVar3 + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}
