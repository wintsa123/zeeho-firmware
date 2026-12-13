// 功能：功能未能确认；可见对 __errno_location、dbus_set_error 的调用。
// 名称：FUN_4202e5e8
// 地址：0x4202e5e8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_4202e5e8(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 in_stack_00000000;

  iVar1 = FUN_4202e860(*param_1);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    uVar3 = FUN_4202eac8(*piVar2);
    dbus_set_error(in_stack_00000000,"org.freedesktop.DBus.Error.Failed","Writing to pipe: %s\n",
                   uVar3);
    return iVar1;
  }
  return iVar1;
}
