// 功能：功能未能确认；可见对 unlink、__errno_location 的调用。
// 名称：FUN_4202e5a4
// 地址：0x4202e5a4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202e5a4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *__name;

  __name = (char *)*param_1;
  iVar1 = unlink(__name);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    uVar3 = FUN_4202eac8(*piVar2);
    dbus_set_error(param_2,"org.freedesktop.DBus.Error.Failed","Failed to delete file %s: %s\n",
                   __name,uVar3);
    return 0;
  }
  return 1;
}
