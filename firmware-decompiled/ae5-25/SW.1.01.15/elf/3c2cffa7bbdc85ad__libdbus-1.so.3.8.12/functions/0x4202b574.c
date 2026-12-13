// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_watch_get_data
// 地址：0x4202b574
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_watch_get_data(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_watch_get_data","watch != NULL","dbus-watch.c",0x271);
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x18);
  }
  return uVar1;
}
