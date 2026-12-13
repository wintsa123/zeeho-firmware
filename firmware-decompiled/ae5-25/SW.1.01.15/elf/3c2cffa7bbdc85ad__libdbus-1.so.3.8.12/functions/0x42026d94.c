// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_server_unref
// 地址：0x42026d94
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_server_unref(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_server_unref","server != NULL","dbus-server.c",0x2d6);
    return;
  }
  iVar1 = FUN_4202e978();
  if (iVar1 < 1) {
    FUN_4202e95c(param_1);
    FUN_4202c04c(DAT_42049414,"dbus_server_unref","old_refcount > 0","dbus-server.c",0x2e7);
    return;
  }
  if (iVar1 == 1) {
                    /* WARNING: Could not recover jumptable at 0x42026de4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined4 **)(param_1 + 4))(param_1);
    return;
  }
  return;
}
