// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7defe、FUN_41b7f824、FUN_41b7f798、FUN_41b9c17c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b7f9d4
// 地址：0x41b7f9d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7f9d4(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  if ((param_3 == 0) || (param_2 == 0)) {
    return;
  }
  iVar1 = FUN_41b7defe(*(undefined4 *)(param_1 + 8));
  if ((int)((uint)*(byte *)(iVar1 + 0x22c) << 0x1c) < 0) {
    FUN_41b7f824(param_1,param_2,param_3,param_4);
    return;
  }
  FUN_41b7f798(param_1,param_4);
  FUN_41b9c17c(*(undefined4 *)(param_1 + 0x340),param_2,*(int *)(param_2 + 0x14) == 0);
  return;
}
