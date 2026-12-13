// 功能：功能未能确认；可见对 g_print、g_dbus_connection_signal_unsubscribe 的调用。
// 名称：FUN_0000debc
// 地址：0xdebc
// 组件：gdbus
// 反编译器：Ghidra 12.2

void FUN_0000debc(undefined4 param_1,undefined4 param_2)

{
  g_print("The name %s does not have an owner\n",param_2);
  if (DAT_00010338 != 0) {
    g_dbus_connection_signal_unsubscribe(param_1,DAT_00010338);
    DAT_00010338 = 0;
  }
  return;
}
