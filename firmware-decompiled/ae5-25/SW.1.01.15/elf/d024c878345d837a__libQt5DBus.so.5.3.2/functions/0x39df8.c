// 功能：功能未能确认；可见对 dbus_message_iter_get_signature、dbus_free 的调用。
// 名称：FUN_00039df8
// 地址：0x39df8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00039df8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = dbus_message_iter_get_signature(param_2 + 0x10);
  FUN_00024890(param_1,uVar1,0xffffffff);
  dbus_free(uVar1);
  return param_1;
}
