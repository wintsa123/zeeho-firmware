// 功能：功能未能确认；可见对 open、__errno_location 的调用。
// 名称：FUN_000319b4
// 地址：0x319b4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000319b4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *__file;

  __file = (char *)*param_1;
  iVar1 = open(__file,0xc1,0x180);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    uVar3 = FUN_00031f58(*piVar2);
    FUN_00024214(param_2,"org.freedesktop.DBus.Error.Failed","Could not create file %s: %s\n",__file
                 ,uVar3);
    return 0;
  }
  iVar1 = FUN_00032730(iVar1,0);
  if (iVar1 == 0) {
    piVar2 = __errno_location();
    uVar3 = FUN_00031f58(*piVar2);
    FUN_00024214(param_2,"org.freedesktop.DBus.Error.Failed","Could not close file %s: %s\n",__file,
                 uVar3);
    return 0;
  }
  return 1;
}
