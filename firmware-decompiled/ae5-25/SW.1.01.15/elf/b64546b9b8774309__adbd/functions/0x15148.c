// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、fflush，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_00015148
// 地址：0x15148
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00015148(int param_1)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *param2;
  int local_20 [3];

  local_20[1] = 1;
  local_20[0] = param_1;
  if (DAT_000e6488 << 0x1c < 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","transport.c","register_transport");
    param0 = stderr;
    param2 = *(char **)(param_1 + 0x58);
    *piVar2 = iVar1;
    fprintf(param0,"transport: %s registered\n",param2);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar2 = iVar1;
  }
  iVar1 = FUN_00014ed4(DAT_000e2298,local_20);
  if (iVar1 == 0) {
    return;
  }
  FUN_00012a14("cannot write transport registration socket\n");
  return;
}
