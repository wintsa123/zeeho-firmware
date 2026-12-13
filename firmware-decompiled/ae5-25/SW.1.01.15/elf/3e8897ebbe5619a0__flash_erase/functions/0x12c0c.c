// 功能：功能未能确认；可见对 __errno_location、ioctl 的调用。
// 名称：FUN_00012c0c
// 地址：0x12c0c
// 组件：flash_erase
// 反编译器：Ghidra 12.2

undefined4 FUN_00012c0c(int param_1,int param_2,int param_3)

{
  FILE *param0;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  char *param5;

  if (param_2 < 0) {
    piVar3 = __errno_location();
    uVar2 = 0xffffffff;
    *piVar3 = 0x13;
  }
  else {
    *(int *)(param_3 + 0xc) = param_2;
    iVar1 = ioctl(param_1,0xc0104d08);
    if (iVar1 < 0) {
      piVar3 = __errno_location();
      iVar1 = *piVar3;
      fprintf(stderr,"%s: error!: %s ioctl failed for erase region %d\n","libmtd","MEMGETREGIONINFO"
              ,param_2);
      param0 = stderr;
      param5 = strerror(iVar1);
      fprintf(param0,"%*serror %d (%s)\n",8,"",iVar1,param5);
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
