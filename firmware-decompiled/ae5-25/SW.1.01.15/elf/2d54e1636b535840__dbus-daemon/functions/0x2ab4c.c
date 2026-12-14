// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0002ab4c
// 地址：0x2ab4c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002ab4c(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xfd | (param_2 & 1) << 1;
  return;
}
