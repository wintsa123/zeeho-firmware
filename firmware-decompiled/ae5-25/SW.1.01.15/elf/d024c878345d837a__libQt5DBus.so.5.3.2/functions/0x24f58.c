// 功能：功能未能确认；可见对 dbus_connection_set_exit_on_disconnect、dbus_connection_set_watch_functions 的调用。
// 名称：FUN_00024f58
// 地址：0x24f58
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00024f58(int param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x1c) = 3;
  if (param_2 == 0) {
    FUN_00024e80(param_1,param_3);
    return;
  }
  *(int *)(param_1 + 0x20) = param_2;
  dbus_connection_set_exit_on_disconnect(param_2,0);
  dbus_connection_set_watch_functions
            (*(undefined4 *)(param_1 + 0x20),0x25cd9,0x25ac9,&DAT_00025eb5,param_1,0);
  dbus_connection_set_timeout_functions
            (*(undefined4 *)(param_1 + 0x20),0x25819,0x258d9,&LAB_000259d4_1,param_1,0);
  dbus_connection_set_dispatch_status_function(*(undefined4 *)(param_1 + 0x20),0x24989,param_1,0);
  dbus_connection_add_filter(*(undefined4 *)(param_1 + 0x20),&LAB_000292a0_1,param_1,0);
  QMetaObject::invokeMethod(param_1,"doDispatch",2,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
  return;
}
