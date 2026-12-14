// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00039c24
// 地址：0x39c24
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00039c24(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xef | (param_2 & 1) << 4;
  return;
}
