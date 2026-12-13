// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_watch_handle
// 地址：0x4202b700
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_watch_handle(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_14 [2];

  local_14[0] = param_2;
  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_watch_handle","watch != NULL","dbus-watch.c",0x2bd);
    uVar1 = 0;
  }
  else if ((*(int *)(param_1 + 4) < 0) || (*(int *)(param_1 + 8) == 0)) {
    FUN_4202c04c("Watch is invalid, it should have been removed\n");
    uVar1 = 1;
  }
  else {
    FUN_4202b2d0(param_1,local_14);
    uVar1 = 1;
    if (local_14[0] != 0) {
      uVar1 = (**(code **)(param_1 + 0xc))(param_1,local_14[0],*(undefined4 *)(param_1 + 0x10));
      return uVar1;
    }
  }
  return uVar1;
}
