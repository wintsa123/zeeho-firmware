// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00022ab8、__xstat64、free、__errno_location，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00099544
// 地址：0x99544
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

__off64_t FUN_00099544(void)

{
  char *__filename;
  int *piVar1;
  int iVar2;
  stat64 sStack_78;

  __filename = (char *)FUN_00022ab8();
  do {
    iVar2 = __xstat64(3,__filename,&sStack_78);
    if (iVar2 != -1) {
      free(__filename);
      return sStack_78.st_size;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  free(__filename);
  return 0xffffffffffffffff;
}
