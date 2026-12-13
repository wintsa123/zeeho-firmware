// 功能：功能未能确认；可见对 __xstat、__errno_location 的调用。
// 名称：FUN_4202eca4
// 地址：0x4202eca4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202eca4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  __uid_t _Var2;
  __uid_t _Var3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *__filename;
  bool bVar7;
  stat sStack_68;

  __filename = (char *)*param_1;
  iVar1 = __xstat(3,__filename,&sStack_68);
  _Var3 = sStack_68.st_uid;
  if (iVar1 < 0) {
    piVar4 = __errno_location();
    uVar5 = FUN_42031990(*piVar4);
    uVar6 = FUN_4202eac8(*piVar4);
    dbus_set_error(param_2,uVar5,"%s",uVar6);
    return false;
  }
  _Var2 = geteuid();
  if (_Var3 != _Var2) {
    _Var3 = geteuid();
    dbus_set_error(param_2,"org.freedesktop.DBus.Error.Failed",
                   "%s directory is owned by user %lu, not %lu",__filename,sStack_68.st_uid,_Var3);
    return false;
  }
  bVar7 = (sStack_68.st_mode & 0x36) == 0;
  if (!bVar7) {
    dbus_set_error(param_2,"org.freedesktop.DBus.Error.Failed",
                   "%s directory is not private to the user",__filename);
  }
  return bVar7;
}
