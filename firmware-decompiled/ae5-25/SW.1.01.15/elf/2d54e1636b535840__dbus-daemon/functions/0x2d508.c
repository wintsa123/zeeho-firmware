// 功能：从参数相关的表达式中提取最低位。
// 名称：FUN_0002d508
// 地址：0x2d508
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

byte FUN_0002d508(int param_1)

{
  return ~*(byte *)(param_1 + 0x44) & 1;
}
