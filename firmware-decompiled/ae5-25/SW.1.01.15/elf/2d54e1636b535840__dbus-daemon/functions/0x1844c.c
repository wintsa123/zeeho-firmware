// 功能：读取并返回 param_1 偏移 0x7c 处的字段。
// 名称：FUN_0001844c
// 地址：0x1844c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001844c(int param_1)

{
  return *(undefined4 *)(param_1 + 0x7c);
}
