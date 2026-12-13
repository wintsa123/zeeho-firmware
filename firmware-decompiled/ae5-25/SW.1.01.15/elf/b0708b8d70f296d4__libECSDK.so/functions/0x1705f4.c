// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：cancelTimer
// 地址：0x1705f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void cancelTimer(int param_1)

{
  pthread_mutex_t *__mutex;
  int iVar1;

  if (param_1 < 0) {
    return;
  }
  iVar1 = param_1 * 0x68;
  if (*(char *)(&DAT_0036d590 + param_1 * 0x34) == '\0') {
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0036d578);
  __mutex = (pthread_mutex_t *)&DAT_0036d578;
  if (*(char *)(&DAT_0036d590 + param_1 * 0x34) != '\0') {
    __mutex = (pthread_mutex_t *)(&DAT_0036d594 + iVar1);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0036d578);
    pthread_mutex_lock(__mutex);
    if (*(char *)((int)&DAT_0036d590 + iVar1 + 1) == '\0') {
      *(undefined1 *)((int)&DAT_0036d590 + iVar1 + 1) = 1;
      pthread_mutex_unlock(__mutex);
      pthread_cond_signal((pthread_cond_t *)(&DAT_0036d5b0 + iVar1));
      pthread_join((&DAT_0036d5e0)[param_1 * 0x1a],(void **)0x0);
      *(undefined4 *)(&DAT_0036d5e4 + iVar1) = 0;
    }
  }
  pthread_mutex_unlock(__mutex);
  return;
}
