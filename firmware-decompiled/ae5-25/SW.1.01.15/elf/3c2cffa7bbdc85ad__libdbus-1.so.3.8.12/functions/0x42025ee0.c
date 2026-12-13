// 功能：功能未能确认；可见调用方 dbus_connection_list_registered。
// 名称：FUN_42025ee0
// 地址：0x42025ee0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42025ee0(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_420259d4();
  FUN_42019184(*(undefined4 *)(param_1 + 4));
  return uVar1;
}
