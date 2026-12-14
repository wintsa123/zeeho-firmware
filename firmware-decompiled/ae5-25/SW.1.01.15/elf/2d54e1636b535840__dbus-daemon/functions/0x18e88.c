// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002353c、FUN_00015098，操作全局量 DAT_000592e4。
// 名称：FUN_00018e88
// 地址：0x18e88
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00018e88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined8 uVar1;

  uVar1 = FUN_0002353c(param_1,DAT_000592e4);
  FUN_00015098(*(undefined4 *)(*(int *)uVar1 + 0x14),(int)((ulonglong)uVar1 >> 0x20),extraout_r2,
               param_4);
  return;
}
