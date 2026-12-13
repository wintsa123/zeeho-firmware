// 功能：返回表达式 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x34) + 0xc) + 0x30) 的值。
// 名称：FUN_0001ff3c
// 地址：0x1ff3c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ff3c(int param_1)

{
  return *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x34) + 0xc) + 0x30);
}
