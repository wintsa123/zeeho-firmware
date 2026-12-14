// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、FUN_00021db4，读写参数对象字段。
// 名称：FUN_00021ddc
// 地址：0x21ddc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00021ddc(int param_1)

{
  FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  FUN_00021db4(param_1);
  return;
}
