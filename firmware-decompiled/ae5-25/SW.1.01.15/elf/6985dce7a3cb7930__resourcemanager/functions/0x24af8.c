// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_0002304c、FUN_0001aa78、std::__detail::_List_node_base::_M_hook，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00024af8
// 地址：0x24af8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

_List_node_base * FUN_00024af8(int param_1,undefined4 param_2,undefined4 *param_3)

{
  _List_node_base *p_Var1;
  int iVar2;
  undefined4 uVar3;

  p_Var1 = operator_new(0x30);
  uVar3 = param_3[1];
  *(undefined4 *)(p_Var1 + 8) = *param_3;
  *(undefined4 *)(p_Var1 + 0xc) = uVar3;
  *(undefined4 *)(p_Var1 + 0x10) = param_3[2];
  *(undefined4 *)(p_Var1 + 0x14) = param_3[3];
  iVar2 = param_3[4];
  *(int *)(p_Var1 + 0x18) = iVar2;
  if (iVar2 != 0) {
    FUN_0002304c();
  }
  iVar2 = param_3[6];
  *(undefined4 *)(p_Var1 + 0x1c) = param_3[5];
  *(int *)(p_Var1 + 0x20) = iVar2;
  if (iVar2 != 0) {
    FUN_0002304c();
  }
  iVar2 = param_3[8];
  *(undefined4 *)(p_Var1 + 0x24) = param_3[7];
  *(int *)(p_Var1 + 0x28) = iVar2;
  if (iVar2 != 0) {
    FUN_0001aa78();
  }
  *(undefined4 *)(p_Var1 + 0x2c) = param_3[9];
  std::__detail::_List_node_base::_M_hook(p_Var1);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return p_Var1;
}
