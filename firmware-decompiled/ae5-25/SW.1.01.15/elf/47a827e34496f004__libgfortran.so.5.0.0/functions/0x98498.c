// 功能：功能未能确认；可见对 __fxstat64、__errno_location 的调用。
// 名称：FUN_00098498
// 地址：0x98498
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8 FUN_00098498(int param_1)

{
  int *piVar1;
  int iVar2;
  stat64 sStack_78;

  while (iVar2 = __fxstat64(3,*(int *)(param_1 + 0x30),&sStack_78), iVar2 == -1) {
    piVar1 = __errno_location();
    if (*piVar1 != 4) {
      return 0xffffffffffffffff;
    }
  }
  if ((sStack_78.st_mode & 0xf000) == 0x8000) {
    return sStack_78.st_size;
  }
  return 0;
}
