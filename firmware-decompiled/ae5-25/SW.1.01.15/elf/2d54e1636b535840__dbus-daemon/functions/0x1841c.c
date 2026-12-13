// 功能：返回表达式 *(byte *)(param_1 + 0x88) & 1 的值。
// 名称：FUN_0001841c
// 地址：0x1841c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

byte FUN_0001841c(int param_1)

{
  return *(byte *)(param_1 + 0x88) & 1;
}
