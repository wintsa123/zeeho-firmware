// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0002e974
// 地址：0x2e974
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e974(int param_1)

{
  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_watch_get_socket","watch != NULL","dbus-watch.c",0x24c);
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 4);
}
