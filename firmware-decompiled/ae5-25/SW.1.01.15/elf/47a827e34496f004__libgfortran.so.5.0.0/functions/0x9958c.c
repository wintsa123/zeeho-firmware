// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00022ab8、__xstat64、__errno_location、free，使用字符串 "UNKNOWN"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009958c
// 地址：0x9958c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

char * FUN_0009958c(int param_1)

{
  char *__filename;
  int *piVar1;
  int iVar2;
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
    if (((sStack_78.st_mode & 0xf000) != 0x8000 &&
         ((sStack_78.st_mode & 0xf000) - 0x1000 & 0xffffefff) != 0) &&
       ((sStack_78.st_mode & 0xd000) == 0x4000)) {
      return "NO";
    }
  }
  return "UNKNOWN";
}
