// 功能：读取并返回 param_1 偏移 0x48 处的字段。
// 名称：FUN_00015098
// 地址：0x15098
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00015098(int param_1)

{
  return *(undefined4 *)(param_1 + 0x48);
}
