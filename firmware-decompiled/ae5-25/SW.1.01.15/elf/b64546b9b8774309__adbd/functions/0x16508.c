// 功能：功能未能确认；可见对 calloc、snprintf 的调用。
// 名称：FUN_00016508
// 地址：0x16508
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00016508(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  void *__ptr;
  int iVar1;
  char *pcVar2;
  int *piVar3;
  char acStack_48 [36];

  __ptr = calloc(1,0xbc);
  if (param_2 == (char *)0x0) {
    param_2 = acStack_48;
    snprintf(acStack_48,0x20,"T-%p",__ptr);
  }
  if (DAT_000e6488 << 0x1c < 0) {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","transport.c","register_socket_transport");
    *piVar3 = iVar1;
    fprintf(stderr,"transport: %s init\'ing for socket %d, on port %d\n",param_2,param_1,param_3);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar3 = iVar1;
  }
  iVar1 = FUN_000178c0(__ptr,param_1,param_3,param_4);
  if (iVar1 < 0) {
    close(param_1);
    free(__ptr);
    return;
  }
  pcVar2 = strdup(param_2);
  *(char **)((int)__ptr + 0x58) = pcVar2;
  FUN_00015148(__ptr);
  return;
}
