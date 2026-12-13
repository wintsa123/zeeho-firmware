// 功能：功能未能确认；可见对 calloc、__errno_location 的调用。
// 名称：FUN_00019a98
// 地址：0x19a98
// 组件：adbd
// 反编译器：Ghidra 12.2

void * FUN_00019a98(undefined4 param_1,undefined4 param_2)

{
  FILE *param0;
  void *pvVar1;
  int *piVar2;
  int param2;
  int iVar3;

  pvVar1 = calloc(1,100);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000129d0("cannot allocate socket");
  }
  *(undefined1 **)((int)pvVar1 + 0x40) = &LAB_000193c8_1;
  *(undefined1 **)((int)pvVar1 + 0x44) = &LAB_00019324_1;
  *(undefined4 *)((int)pvVar1 + 8) = param_1;
  *(undefined1 **)((int)pvVar1 + 0x54) = &LAB_000190d8_1;
  *(undefined4 *)((int)pvVar1 + 0x50) = param_2;
  *(void **)((int)pvVar1 + 0x58) = pvVar1;
  *(undefined4 *)((int)pvVar1 + 0x48) = 0x19175;
  FUN_0001627c(param_2);
  if (DAT_000e6488 << 0x1e < 0) {
    piVar2 = __errno_location();
    iVar3 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","sockets.c","create_remote_socket");
    param0 = stderr;
    param2 = *(int *)((int)pvVar1 + 8);
    *piVar2 = iVar3;
    fprintf(param0,"RS(%d): created\n",param2);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar2 = iVar3;
    return pvVar1;
  }
  return pvVar1;
}
