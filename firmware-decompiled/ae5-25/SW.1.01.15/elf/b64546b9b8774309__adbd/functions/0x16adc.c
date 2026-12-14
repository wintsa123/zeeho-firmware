// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、check_header，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_00016adc
// 地址：0x16adc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00016adc(int param_1)

{
  FILE *__s;
  int *piVar1;
  int iVar2;

  if (*(uint *)(param_1 + 0x20) == ~*(uint *)(param_1 + 0xc)) {
    if (*(uint *)(param_1 + 0x18) < 0x1001) {
      return 0;
    }
    if (DAT_000e6488 << 0x1b < 0) {
      piVar1 = __errno_location();
      iVar2 = *piVar1;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","transport.c","check_header");
      *piVar1 = iVar2;
      fprintf(stderr,"check_header(): %d > MAX_PAYLOAD\n",*(int *)(param_1 + 0x18));
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar1 = iVar2;
      return 0xffffffff;
    }
  }
  else if (DAT_000e6488 << 0x1b < 0) {
    piVar1 = __errno_location();
    iVar2 = *piVar1;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","transport.c","check_header");
    __s = stderr;
    *piVar1 = iVar2;
    fwrite("check_header(): invalid magic\n",1,0x1e,__s);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar1 = iVar2;
    return 0xffffffff;
  }
  return 0xffffffff;
}
