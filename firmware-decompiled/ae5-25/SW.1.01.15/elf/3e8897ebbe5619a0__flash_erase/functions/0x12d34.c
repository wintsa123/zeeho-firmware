// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// 名称：FUN_00012d34
// 地址：0x12d34
// 组件：flash_erase
// 反编译器：Ghidra 12.2

uint FUN_00012d34(int *param_1,int param_2,int param_3)

{
  FILE *param0;
  int *piVar1;
  char *param5;
  uint uVar2;
  int __errnum;
  longlong local_28;

  if (((param_3 < param_1[0x38] && -1 < param_3) ||
      (uVar2 = FUN_00011c14(*param_1,param_1[0x38]), uVar2 == 0)) &&
     (uVar2 = *(byte *)(param_1 + 0x3f) & 2, (*(byte *)(param_1 + 0x3f) & 2) != 0)) {
    local_28 = (longlong)param_1[0x39] * (longlong)param_3;
    uVar2 = ioctl(param_2,0x40084d0b,&local_28);
    if (uVar2 == 0xffffffff) {
      piVar1 = __errno_location();
      __errnum = *piVar1;
      fprintf(stderr,"%s: error!: %s ioctl failed for eraseblock %d (mtd%d)\n","libmtd",
              "MEMGETBADBLOCK",param_3,*param_1);
      param0 = stderr;
      param5 = strerror(__errnum);
      fprintf(param0,"%*serror %d (%s)\n",8,"",__errnum,param5);
    }
  }
  return uVar2;
}
