// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_000240bc
// 地址：0x240bc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000240bc(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    FUN_0002f4dc(DAT_00059358,"dbus_error_is_set","error != NULL","dbus-errors.c",0x14b);
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (*param_1 != 0) {
      uVar1 = 1;
    }
  }
  return uVar1;
}
