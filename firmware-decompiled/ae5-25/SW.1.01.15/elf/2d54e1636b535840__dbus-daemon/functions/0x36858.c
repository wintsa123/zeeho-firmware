// 功能：功能未能确认；可见对 __errno_location、readdir 的调用。
// 名称：FUN_00036858
// 地址：0x36858
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00036858(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  dirent *pdVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  piVar1 = __errno_location();
  do {
    *piVar1 = 0;
    pdVar2 = readdir((DIR *)*param_1);
    if (pdVar2 == (dirent *)0x0) {
      iVar3 = *piVar1;
      if (iVar3 == 0) {
        return 0;
      }
      uVar4 = FUN_00034e20(iVar3);
      uVar5 = FUN_00031f58(iVar3);
      FUN_00024214(param_3,uVar4,"%s",uVar5);
      return 0;
    }
  } while ((pdVar2->d_name[0] == '.') &&
          ((pdVar2->d_name[1] == '\0' || (*(short *)(pdVar2->d_name + 1) == 0x2e))));
  thunk_FUN_000307cc(param_2,0);
  iVar3 = FUN_00030b60(param_2,pdVar2->d_name);
  if (iVar3 == 0) {
    FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory","No memory to read directory entry");
    return 0;
  }
  return 1;
}
