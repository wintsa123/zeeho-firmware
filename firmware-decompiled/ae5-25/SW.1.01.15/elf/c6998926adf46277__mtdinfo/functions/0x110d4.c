// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// 名称：FUN_000110d4
// 地址：0x110d4
// 组件：mtdinfo
// 反编译器：Ghidra 12.2

undefined4 FUN_000110d4(undefined4 param_1,char *param_2)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *param5;
  undefined4 local_110 [64];

  iVar1 = FUN_000133a8(param_1,param_2,local_110);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    if (iVar1 == 0x13) {
      fprintf(stderr,"%s: error!: \"%s\" does not correspond to any existing MTD device\n","mtdinfo"
              ,param_2);
      local_110[0] = 0xffffffff;
    }
    else {
      fprintf(stderr,"%s: error!: cannot get information about MTD device \"%s\"\n","mtdinfo",
              param_2);
      param0 = stderr;
      param5 = strerror(iVar1);
      fprintf(param0,"%*serror %d (%s)\n",9,"",iVar1,param5);
      local_110[0] = 0xffffffff;
    }
  }
  return local_110[0];
}
