// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、unref，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_00014f9c
// 地址：0x14f9c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00014f9c(int param_1)

{
  FILE *pFVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int local_20 [2];

  iVar4 = *(int *)(param_1 + 0x3c) + -1;
  *(int *)(param_1 + 0x3c) = iVar4;
  if (iVar4 == 0) {
    if (DAT_000e6488 << 0x1c < 0) {
      piVar2 = __errno_location();
      iVar4 = *piVar2;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","transport.c","transport_unref_locked");
      pFVar1 = stderr;
      pcVar3 = *(char **)(param_1 + 0x58);
      *piVar2 = iVar4;
      fprintf(pFVar1,"transport: %s unref (kicking and closing)\n",pcVar3);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar2 = iVar4;
      iVar4 = *(int *)(param_1 + 0x70);
    }
    else {
      iVar4 = *(int *)(param_1 + 0x70);
    }
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x70) = 1;
      (**(code **)(param_1 + 0x14))(param_1);
    }
    (**(code **)(param_1 + 0x10))(param_1);
    local_20[1] = 0;
    local_20[0] = param_1;
    if (DAT_000e6488 << 0x1c < 0) {
      piVar2 = __errno_location();
      iVar4 = *piVar2;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","transport.c","remove_transport");
      pFVar1 = stderr;
      pcVar3 = *(char **)(param_1 + 0x58);
      *piVar2 = iVar4;
      fprintf(pFVar1,"transport: %s removed\n",pcVar3);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar2 = iVar4;
    }
    iVar4 = FUN_00014ed4(DAT_000e2298,local_20);
    if (iVar4 != 0) {
      FUN_00012a14("cannot write transport registration socket\n");
      return;
    }
  }
  else if (DAT_000e6488 << 0x1c < 0) {
    piVar2 = __errno_location();
    iVar4 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","transport.c","transport_unref_locked");
    pcVar3 = *(char **)(param_1 + 0x58);
    *piVar2 = iVar4;
    fprintf(stderr,"transport: %s unref (count=%d)\n",pcVar3,*(int *)(param_1 + 0x3c));
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar2 = iVar4;
    return;
  }
  return;
}
