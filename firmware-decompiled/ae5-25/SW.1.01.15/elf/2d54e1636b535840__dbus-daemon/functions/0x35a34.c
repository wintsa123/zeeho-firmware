// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000353b0、FUN_0003567c、FUN_000353b8，包含循环遍历，读写参数对象字段。
// 名称：FUN_00035a34
// 地址：0x35a34
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00035a34(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;

  FUN_000353b0();
  iVar1 = *(int *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x1c) = iVar1 + 1;
  do {
    FUN_0003567c(param_1,1);
  } while (*(int *)(param_1 + 0x1c) != iVar1);
  FUN_000353b8(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
