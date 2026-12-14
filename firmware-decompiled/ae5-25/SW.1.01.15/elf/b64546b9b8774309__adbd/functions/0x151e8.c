// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、read、__errno_location、FUN_00014d20、pthread_mutex_lock，使用字符串 "fd=%d"，并访问全局量 LAB_00015220，根据条件分支处理。
// 名称：FUN_000151e8
// 地址：0x151e8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000151e8(int param_1,char *param_2,undefined4 *param_3)

{
  FILE *param0;
  ssize_t param4;
  int *piVar1;
  char *param6;
  size_t __nbytes;
  undefined4 *__buf;
  int __errnum;
  char *local_38;
  char acStack_30 [12];

  local_38 = param_2;
  if (param_2 == (char *)0x0) {
    local_38 = acStack_30;
    snprintf(local_38,8,"fd=%d",param_1);
  }
  __nbytes = 4;
  __buf = param_3;
LAB_00015220:
  do {
    param4 = read(param_1,__buf,__nbytes);
    if (param4 == -1) {
      piVar1 = __errno_location();
      if (*piVar1 == 4) goto LAB_00015220;
    }
    else if (0 < param4) {
      __nbytes = __nbytes - param4;
      __buf = (undefined4 *)((int)__buf + param4);
      if ((int)__nbytes < 1) {
        if ((DAT_000e6488 & 8) == 0) {
          return 0;
        }
        FUN_00014d20(local_38,"from remote",*param_3);
        return 0;
      }
      goto LAB_00015220;
    }
    if ((int)(DAT_000e6488 << 0x1c) < 0) {
      piVar1 = __errno_location();
      __errnum = *piVar1;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","transport.c","read_packet");
      param0 = stderr;
      *piVar1 = __errnum;
      param6 = strerror(__errnum);
      fprintf(param0,"%s: read_packet (fd=%d), error ret=%d errno=%d: %s\n",local_38,param_1,param4,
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
