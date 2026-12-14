// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、fwrite，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_0001a290
// 地址：0x1a290
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001a290(int param_1)

{
  FILE *__s;
  int iVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (DAT_000e6488 << 0x1e < 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","sockets.c","connect_to_smartsocket");
    __s = stderr;
    *piVar2 = iVar1;
    fwrite("Connecting to smart socket \n",1,0x1c,__s);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar2 = iVar1;
  }
  iVar1 = FUN_0001a164(&DAT_00018639);
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x44);
  *(int *)(param_1 + 0x14) = iVar1;
  *(int *)(iVar1 + 0x14) = param_1;
                    /* WARNING: Could not recover jumptable at 0x0001a2be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}
