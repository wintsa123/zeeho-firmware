// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ef0c、FUN_0002ef20、FUN_0002ef70，包含循环遍历。
// 名称：FUN_0002ef84
// 地址：0x2ef84
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002ef84(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_20 [24];

  FUN_0002ef0c(param_1,auStack_20);
  while (iVar1 = FUN_0002ef20(auStack_20), iVar1 != 0) {
    FUN_0002ef70(auStack_20);
  }
  return;
}
