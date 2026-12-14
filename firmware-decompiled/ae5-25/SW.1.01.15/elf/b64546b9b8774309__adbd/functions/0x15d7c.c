// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、fflush，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_00015d7c
// 地址：0x15d7c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00015d7c(int param_1)

{
  FILE *param0;
  int *piVar1;
  char *param2;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;

  puVar2 = *(undefined4 **)(param_1 + 0x7c);
  if (DAT_000e6488 << 0x1c < 0) {
    piVar1 = __errno_location();
    iVar4 = *piVar1;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","transport.c","run_transport_disconnects");
    param0 = stderr;
    param2 = *(char **)(param_1 + 0x58);
    *piVar1 = iVar4;
    fprintf(param0,"%s: run_transport_disconnects\n",param2);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar1 = iVar4;
  }
  while (puVar2 != (undefined4 *)(param_1 + 0x74)) {
    puVar3 = (undefined4 *)puVar2[2];
    (*(code *)*puVar2)(puVar2[1],param_1);
    puVar2 = puVar3;
  }
  return;
}
