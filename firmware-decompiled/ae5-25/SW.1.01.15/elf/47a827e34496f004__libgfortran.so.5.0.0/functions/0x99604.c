// 功能：功能未能确认；可见对 __xstat64、__errno_location 的调用。
// 名称：FUN_00099604
// 地址：0x99604
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

char * FUN_00099604(int param_1)

{
  char *__filename;
  int *piVar1;
  int iVar2;
  uint uVar3;
  stat64 sStack_78;

  if (param_1 != 0) {
    __filename = (char *)FUN_00022ab8();
    while (iVar2 = __xstat64(3,__filename,&sStack_78), iVar2 == -1) {
      piVar1 = __errno_location();
      if (*piVar1 != 4) {
        free(__filename);
        return "UNKNOWN";
      }
    }
    free(__filename);
    uVar3 = sStack_78.st_mode & 0xf000;
    if (((uVar3 - 0x6000 & 0xffffdfff) != 0) &&
       (uVar3 == 0x4000 || (uVar3 - 0x1000 & 0xffffefff) == 0)) {
      return "NO";
    }
  }
  return "UNKNOWN";
}
