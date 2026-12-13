// 功能：将 param_2 写入 param_1 偏移 4 处的字段。
// 名称：FUN_0002cdb8
// 地址：0x2cdb8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002cdb8(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}
