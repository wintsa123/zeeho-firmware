// 功能：功能未能确认；函数体调用了 FUN_0002f4dc。
// 名称：FUN_00023f68
// 地址：0x23f68
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00023f68(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    FUN_0002f4dc(DAT_00059358,"dbus_error_init","error != NULL","dbus-errors.c",0xc0);
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 1;
  return;
}
