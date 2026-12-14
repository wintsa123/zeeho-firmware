// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000305a8，读写参数对象字段。
// 名称：FUN_00033f18
// 地址：0x33f18
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00033f18(int param_1)

{
  FUN_000305a8(*(undefined4 *)(param_1 + 8));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x10));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x14));
  return;
}
