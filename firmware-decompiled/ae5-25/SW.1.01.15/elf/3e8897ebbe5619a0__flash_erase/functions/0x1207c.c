// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00011c14、ioctl、__errno_location、fprintf、d，使用字符串 "%s: error!: %s ioctl failed for eraseblock %d…"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001207c
// 地址：0x1207c
// 组件：flash_erase
// 反编译器：Ghidra 12.2

int FUN_0001207c(int *param_1,int param_2,int param_3,ulong param_4,char *param_5)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *param5;
  int local_20;
  int iStack_1c;

  if ((param_3 < param_1[0x38] && -1 < param_3) ||
     (iVar1 = FUN_00011c14(*param_1,param_1[0x38]), iVar1 == 0)) {
    iStack_1c = param_1[0x39];
    local_20 = param_3 * iStack_1c;
    iVar1 = ioctl(param_2,param_4,&local_20);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      iVar1 = *piVar2;
      fprintf(stderr,"%s: error!: %s ioctl failed for eraseblock %d (mtd%d)\n","libmtd",param_5,
              param_3,*param_1);
      param0 = stderr;
      param5 = strerror(iVar1);
      fprintf(param0,"%*serror %d (%s)\n",8,"",iVar1,param5);
      return -1;
    }
    iVar1 = 0;
  }
  return iVar1;
}
