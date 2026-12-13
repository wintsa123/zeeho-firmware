// 功能：功能未能确认；函数体调用了 FUN_0002f4dc、FUN_00023f68。
// 名称：FUN_00023fb4
// 地址：0x23fb4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00023fb4(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    FUN_0002f4dc(DAT_00059358,"dbus_error_free","error != NULL","dbus-errors.c",0xd7);
    return;
  }
  if ((int)((uint)*(byte *)(param_1 + 2) << 0x1f) < 0) {
    FUN_00023f68(param_1);
    return;
  }
  FUN_000305a8(*param_1);
  FUN_000305a8(param_1[1]);
  FUN_00023f68(param_1);
  return;
}
