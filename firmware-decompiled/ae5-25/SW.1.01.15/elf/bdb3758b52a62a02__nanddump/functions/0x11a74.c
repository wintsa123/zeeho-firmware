// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 write、__errno_location、fprintf、strerror、d，使用字符串 "%s: error!: Unable to write to output "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011a74
// 地址：0x11a74
// 组件：nanddump
// 反编译器：Ghidra 12.2

int FUN_00011a74(int param_1,void *param_2,size_t param_3)

{
  FILE *param0;
  ssize_t sVar1;
  int *piVar2;
  char *param5;
  int __errnum;

  if (param_3 != 0) {
    do {
      sVar1 = write(param_1,param_2,param_3);
      param_2 = (void *)((int)param_2 + sVar1);
      if (sVar1 < 0) {
        piVar2 = __errno_location();
        __errnum = *piVar2;
        fprintf(stderr,"%s: error!: Unable to write to output\n","nanddump");
        param0 = stderr;
        param5 = strerror(__errnum);
        fprintf(param0,"%*serror %d (%s)\n",10,"",__errnum,param5);
        return -__errnum;
      }
      param_3 = param_3 - sVar1;
    } while (param_3 != 0);
  }
  return 0;
}
