// 功能：功能未能确认；可见对 dbus_error_is_set 的调用。
// 名称：dbus_set_error_const
// 地址：0x4201d990
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_set_error_const(int *param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    if (param_2 == 0) goto LAB_4201d9be;
  }
  else {
    iVar1 = dbus_error_is_set();
    if (iVar1 != 0) {
      FUN_4202c04c(DAT_42049414,"dbus_set_error_const",
                   "(error) == NULL || !dbus_error_is_set ((error))","dbus-errors.c",0xf9);
      return;
    }
    if (param_2 == 0) {
LAB_4201d9be:
      FUN_4202c04c(DAT_42049414,"dbus_set_error_const","name != NULL","dbus-errors.c",0xfa);
      return;
    }
    if (param_3 == 0) {
      param_3 = FUN_4201d608(param_2);
    }
    *param_1 = param_2;
    param_1[1] = param_3;
    *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 1;
  }
  return;
}
