// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x18 处的操作。
// 名称：FUN_0002ea4c
// 地址：0x2ea4c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002ea4c(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_watch_set_data","watch != NULL","dbus-watch.c",0x286);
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
