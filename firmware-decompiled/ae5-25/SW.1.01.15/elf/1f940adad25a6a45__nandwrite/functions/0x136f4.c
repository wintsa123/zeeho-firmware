// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000125d4、ioctl、__errno_location、fprintf、d，使用字符串 "%s: error!: %s ioctl failed for eraseblock %d…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000136f4
// 地址：0x136f4
// 组件：nandwrite
// 反编译器：Ghidra 12.2

uint FUN_000136f4(int *param_1,int param_2,int param_3)

{
  FILE *param0;
  int *piVar1;
  char *param5;
  uint uVar2;
  int __errnum;
  longlong local_28;

  if (((param_3 < param_1[0x38] && -1 < param_3) ||
      (uVar2 = FUN_000125d4(*param_1,param_1[0x38]), uVar2 == 0)) &&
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
