// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00024e80、dbus_connection_set_exit_on_disconnect、dbus_connection_set_watch_functions、dbus_connection_set_timeout_functions、dbus_connection_set_dispatch_status_function，使用字符串 "doDispatch"，并访问全局量 DAT_00025eb5，根据条件分支处理。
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
