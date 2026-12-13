// 功能：功能未能确认；可见对 open、__errno_location 的调用。
// 名称：FUN_00034f40
// 地址：0x34f40
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

bool FUN_00034f40(void)

{
  int *piVar1;
  char *pcVar2;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_00055674);
  if ((DAT_00055494 == -1) && (DAT_0005568c == 0)) {
    DAT_00055494 = open("/sys/kernel/debug/tracing/trace_marker",1);
    if (DAT_00055494 == -1) {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      gcoOS_Print("error opening trace file: %s (%d)",pcVar2,*piVar1);
    }
    DAT_0005568c = 1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00055674);
  return DAT_00055494 != -1;
}
