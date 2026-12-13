// 功能：返回表达式 (*(byte *)(param_1 + 0x24) & 3) >> 1 的值。
// 名称：FUN_0002ab40
// 地址：0x2ab40
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

uint FUN_0002ab40(int param_1)

{
  return (*(byte *)(param_1 + 0x24) & 3) >> 1;
}
