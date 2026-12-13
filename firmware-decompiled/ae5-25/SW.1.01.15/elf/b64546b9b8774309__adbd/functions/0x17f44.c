// 功能：功能未能确认；可见对 accept、fcntl 的调用。
// 名称：FUN_00017f44
// 地址：0x17f44
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00017f44(int param_1)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  socklen_t local_24;
  sockaddr sStack_20;

  local_24 = 0x10;
  do {
    iVar1 = accept(param_1,&sStack_20,&local_24);
    if (iVar1 != -1) {
      if (-1 < iVar1) {
        fcntl(iVar1,2,1);
        DAT_000e2358 = iVar1;
        return;
      }
      break;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  if (DAT_000e6488 << 0x15 < 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","adb_auth_client.c","adb_auth_listener");
    param0 = stderr;
    *piVar2 = iVar1;
    fprintf(param0,"Failed to accept: errno=%d\n",iVar1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar2 = iVar1;
  }
  return;
}
