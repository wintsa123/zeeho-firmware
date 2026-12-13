// 功能：功能未能确认；可见对 mkdir、__errno_location 的调用。
// 名称：FUN_4202efb4
// 地址：0x4202efb4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202efb4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *__path;

  __path = (char *)*param_1;
  iVar1 = mkdir(__path,0x1c0);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    if (*piVar2 != 0x11) {
      uVar3 = FUN_4202eac8();
      dbus_set_error(param_2,"org.freedesktop.DBus.Error.Failed",
                     "Failed to create directory %s: %s\n",__path,uVar3);
      return 0;
    }
  }
  return 1;
}
