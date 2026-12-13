// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + 8) + 4) 的值。
// 名称：FUN_0002efdc
// 地址：0x2efdc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002efdc(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 8) + 4);
}
