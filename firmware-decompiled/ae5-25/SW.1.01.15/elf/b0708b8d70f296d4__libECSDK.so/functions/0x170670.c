// 功能：功能未能确认；可见对 pthread_cond_destroy、pthread_mutex_destroy 的调用。
// 名称：releaseTimer
// 地址：0x170670
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void releaseTimer(int param_1)

{
  int iVar1;

  if (param_1 < 0) {
    return;
  }
  iVar1 = param_1 * 0x68;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0036d578);
  if (*(char *)(&DAT_0036d590 + param_1 * 0x34) != '\0') {
    pthread_cond_destroy((pthread_cond_t *)(&DAT_0036d5b0 + iVar1));
    pthread_mutex_destroy((pthread_mutex_t *)(&DAT_0036d594 + iVar1));
    memset(&DAT_0036d590 + param_1 * 0x34,0,0x68);
    *(undefined1 *)((int)&DAT_0036d590 + iVar1 + 1) = 1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0036d578);
  return;
}
