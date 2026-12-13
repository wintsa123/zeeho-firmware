// 功能：返回表达式 *(byte *)(param_1 + 0x24) & 1 的值。
// 名称：FUN_0002abc8
// 地址：0x2abc8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

byte FUN_0002abc8(int param_1)

{
  return *(byte *)(param_1 + 0x24) & 1;
}
