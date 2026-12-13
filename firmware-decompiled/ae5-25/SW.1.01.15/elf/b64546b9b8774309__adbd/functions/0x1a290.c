// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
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
