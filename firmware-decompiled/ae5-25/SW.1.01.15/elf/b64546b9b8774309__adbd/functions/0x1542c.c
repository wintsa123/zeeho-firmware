// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN_00014d20、write、__errno_location、pthread_mutex_lock，使用字符串 "fd=%d"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_0001542c
// 地址：0x1542c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001542c(int param_1,char *param_2,undefined4 *param_3)

{
  FILE *param0;
  ssize_t param4;
  int *piVar1;
  char *param6;
  size_t __n;
  int __errnum;
  char *local_34;
  char acStack_30 [12];

  local_34 = param_2;
  if (param_2 == (char *)0x0) {
    snprintf(acStack_30,8,"fd=%d",param_1);
    local_34 = acStack_30;
  }
  if (DAT_000e6488 << 0x1c < 0) {
    FUN_00014d20(local_34,"to remote",*param_3);
  }
  __n = 4;
LAB_0001546a:
  do {
    param4 = write(param_1,param_3,__n);
    if (param4 == -1) {
      piVar1 = __errno_location();
      if (*piVar1 == 4) goto LAB_0001546a;
    }
    else if (0 < param4) {
      __n = __n - param4;
      param_3 = (undefined4 *)((int)param_3 + param4);
      if ((int)__n < 1) {
        return 0;
      }
      goto LAB_0001546a;
    }
    if (DAT_000e6488 << 0x1c < 0) {
      piVar1 = __errno_location();
      __errnum = *piVar1;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","transport.c","write_packet");
      param0 = stderr;
      *piVar1 = __errnum;
      param6 = strerror(__errnum);
      fprintf(param0,"%s: write_packet (fd=%d) error ret=%d errno=%d: %s\n",local_34,param_1,param4,
              __errnum,param6);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar1 = __errnum;
    }
    if ((param4 == 0) || (piVar1 = __errno_location(), *piVar1 != 4)) {
      return 0xffffffff;
    }
  } while( true );
}
