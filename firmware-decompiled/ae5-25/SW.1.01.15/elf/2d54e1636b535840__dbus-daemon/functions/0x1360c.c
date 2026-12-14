// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000305a8，读写参数对象字段。
// 名称：FUN_0001360c
// 地址：0x1360c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001360c(int param_1)

{
  FUN_000305a8(*(undefined4 *)(param_1 + 4));
  FUN_000305a8(*(undefined4 *)(param_1 + 8));
  FUN_000305a8(*(undefined4 *)(param_1 + 0xc));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x1c));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x10));
  FUN_000305a8(param_1);
  return;
}
