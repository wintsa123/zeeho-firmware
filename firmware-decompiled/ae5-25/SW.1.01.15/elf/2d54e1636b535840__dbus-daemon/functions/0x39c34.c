// 功能：返回表达式 (*(byte *)(param_1 + 0x78) & 0x3f) >> 5 的值。
// 名称：FUN_00039c34
// 地址：0x39c34
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

uint FUN_00039c34(int param_1)

{
  return (*(byte *)(param_1 + 0x78) & 0x3f) >> 5;
}
