// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0x48 处的操作。
// 名称：FUN_0002db58
// 地址：0x2db58
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002db58(int param_1)

{
  FUN_0002db14();
  thunk_FUN_00032730(*(undefined4 *)(param_1 + 0x48),0);
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  return;
}
