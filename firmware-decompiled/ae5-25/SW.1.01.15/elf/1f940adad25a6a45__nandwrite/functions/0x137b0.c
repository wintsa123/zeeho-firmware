// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// 名称：FUN_000137b0
// 地址：0x137b0
// 组件：nandwrite
// 反编译器：Ghidra 12.2

int FUN_000137b0(int *param_1,int param_2,int param_3)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *param5;
  longlong local_20;

  if ((int)((uint)*(byte *)(param_1 + 0x3f) << 0x1e) < 0) {
    if ((param_3 < param_1[0x38] && -1 < param_3) || (iVar1 = FUN_000125d4(*param_1), iVar1 == 0)) {
      local_20 = (longlong)param_1[0x39] * (longlong)param_3;
      iVar1 = ioctl(param_2,0x40084d0c,&local_20);
      if (iVar1 == -1) {
        piVar2 = __errno_location();
        iVar1 = *piVar2;
        fprintf(stderr,"%s: error!: %s ioctl failed for eraseblock %d (mtd%d)\n","libmtd",
                "MEMSETBADBLOCK",param_3,*param_1);
        param0 = stderr;
        param5 = strerror(iVar1);
        fprintf(param0,"%*serror %d (%s)\n",8,"",iVar1,param5);
        return -1;
      }
      iVar1 = 0;
    }
  }
  else {
    piVar2 = __errno_location();
    iVar1 = -1;
    *piVar2 = 0x16;
  }
  return iVar1;
}
