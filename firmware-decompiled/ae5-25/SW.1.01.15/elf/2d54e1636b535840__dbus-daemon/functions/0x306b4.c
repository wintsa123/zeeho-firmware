// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000305a8，包含循环遍历，读写参数对象字段。
// 名称：FUN_000306b4
// 地址：0x306b4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000306b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar2;

  piVar1 = (int *)*(int *)(param_1 + 0x10);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    FUN_000305a8(piVar1);
    piVar1 = (int *)iVar2;
    param_2 = extraout_r1;
    param_3 = extraout_r2;
  }
  FUN_000305a8(param_1,param_2,param_3,param_4);
  return;
}
