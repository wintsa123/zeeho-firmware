// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 write、__errno_location、pthread_mutex_lock、fprintf、s，使用字符串 "%s::%s():"，并访问全局量 LAB_00014eec，根据条件分支处理。
// 名称：FUN_00014ed4
// 地址：0x14ed4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00014ed4(int param_1,void *param_2)

{
  FILE *param0;
  ssize_t sVar1;
  int *piVar2;
  char *param4;
  size_t __n;
  int __errnum;

  __n = 8;
LAB_00014eec:
  do {
    sVar1 = write(param_1,param_2,__n);
    if (sVar1 != -1) {
      if (0 < sVar1) {
        __n = __n - sVar1;
        param_2 = (void *)((int)param_2 + sVar1);
        if ((int)__n < 1) {
          return 0;
        }
        goto LAB_00014eec;
      }
      if (sVar1 == 0) goto LAB_00014f10;
    }
    piVar2 = __errno_location();
    if (*piVar2 != 4) {
LAB_00014f10:
      if (DAT_000e6488 << 0x1c < 0) {
        piVar2 = __errno_location();
        __errnum = *piVar2;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","transport.c","transport_write_action");
        param0 = stderr;
        *piVar2 = __errnum;
        param4 = strerror(__errnum);
        fprintf(param0,"transport_write_action: on fd %d, error %d: %s\n",param_1,__errnum,param4);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar2 = __errnum;
        return 0xffffffff;
      }
      return 0xffffffff;
    }
  } while( true );
}
