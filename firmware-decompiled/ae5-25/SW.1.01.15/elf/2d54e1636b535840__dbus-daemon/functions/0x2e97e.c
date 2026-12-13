// 功能：功能未能确认；函数体调用了 FUN_0002f4dc。
// 名称：FUN_0002e97e
// 地址：0x2e97e
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e97e(undefined4 param_1,undefined4 param_2,int param_3)

{
  FUN_0002f4dc(**(undefined4 **)(param_3 + 0x2a4),"dbus_watch_get_socket","watch != NULL",
               "dbus-watch.c",0x24c);
  return 0xffffffff;
}
