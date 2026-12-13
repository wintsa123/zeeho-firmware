// 功能：功能未能确认；可见对 __errno_location、fwrite 的调用。
// 名称：FUN_00012f78
// 地址：0x12f78
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00012f78(int param_1)

{
  FILE *__s;
  int *piVar1;
  int iVar2;

  if (DAT_000e6488 << 0x1f < 0) {
    piVar1 = __errno_location();
    iVar2 = *piVar1;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","adb.c","handle_offline");
    __s = stderr;
    *piVar1 = iVar2;
    fwrite("adb: offline\n",1,0xd,__s);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar1 = iVar2;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  FUN_00015d7c(param_1);
  return;
}
