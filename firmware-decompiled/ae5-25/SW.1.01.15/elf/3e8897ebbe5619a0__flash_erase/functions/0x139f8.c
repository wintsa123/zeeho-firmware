// 功能：功能未能确认；可见对 access、__errno_location 的调用。
// 名称：FUN_000139f8
// 地址：0x139f8
// 组件：flash_erase
// 反编译器：Ghidra 12.2

undefined4 FUN_000139f8(void)

{
  FILE *param0;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  char *param5;

  iVar1 = access("/proc/mtd",4);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    if (iVar1 != 2) {
      fprintf(stderr,"%s: error!: cannot read \"%s\"\n","libmtd","/proc/mtd");
      param0 = stderr;
      param5 = strerror(iVar1);
      fprintf(param0,"%*serror %d (%s)\n",8,"",iVar1,param5);
      return 0;
    }
    uVar2 = 0;
    *piVar3 = 0;
  }
  return uVar2;
}
