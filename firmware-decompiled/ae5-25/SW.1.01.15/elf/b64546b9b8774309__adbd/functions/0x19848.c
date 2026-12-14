// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 calloc、FUN_000129d0、FUN_000197a0、FUN_00014770、__errno_location，使用字符串 "cannot allocate socket"，并访问全局量 LAB_000190d0_1，根据条件分支处理。
// 名称：FUN_00019848
// 地址：0x19848
// 组件：adbd
// 反编译器：Ghidra 12.2

void * FUN_00019848(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FILE *param0;
  void *pvVar1;
  int *piVar2;
  int param2;
  int param3;
  int iVar3;

  pvVar1 = calloc(1,0x54);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000129d0("cannot allocate socket");
  }
  *(undefined4 *)((int)pvVar1 + 0x34) = param_1;
  *(undefined4 *)((int)pvVar1 + 0x40) = 0x19539;
  *(undefined1 **)((int)pvVar1 + 0x44) = &LAB_000190d0_1;
  *(undefined1 **)((int)pvVar1 + 0x48) = &LAB_00018b18_1;
  FUN_000197a0(pvVar1);
  FUN_00014770((int)pvVar1 + 0x18,param_1,0x18b3d,pvVar1,param_4);
  if (DAT_000e6488 << 0x1e < 0) {
    piVar2 = __errno_location();
    iVar3 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","sockets.c","create_local_socket");
    param0 = stderr;
    param3 = *(int *)((int)pvVar1 + 0x34);
    param2 = *(int *)((int)pvVar1 + 8);
    *piVar2 = iVar3;
    fprintf(param0,"LS(%d): created (fd=%d)\n",param2,param3);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar2 = iVar3;
    return pvVar1;
  }
  return pvVar1;
}
