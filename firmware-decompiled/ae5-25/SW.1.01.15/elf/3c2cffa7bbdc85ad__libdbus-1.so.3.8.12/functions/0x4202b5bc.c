// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x18 处的操作。
// 名称：dbus_watch_set_data
// 地址：0x4202b5bc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_watch_set_data(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_watch_set_data","watch != NULL","dbus-watch.c",0x286);
  }
  else {
    if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
      (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x18));
    }
    *(undefined4 *)(param_1 + 0x18) = param_2;
    *(undefined4 *)(param_1 + 0x1c) = param_3;
  }
  return;
}
