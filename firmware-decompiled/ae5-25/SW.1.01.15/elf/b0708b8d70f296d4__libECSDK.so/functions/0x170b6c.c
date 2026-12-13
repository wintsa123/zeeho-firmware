// 功能：功能未能确认；可见对 ecLog、pthread_cond_broadcast 的调用。
// 名称：handler_stop
// 地址：0x170b6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void handler_stop(int param_1)

{
  pthread_t pVar1;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_1 + 0x40);
  ecLog(1,2,"INFO","+++[IN]+++");
  pthread_mutex_lock(__mutex);
  if (*(char *)(param_1 + 0x68) == '\0') {
    ecLog(1,3,&DAT_0029ecec,"[handler]:handler_stop  not run");
    pthread_mutex_unlock(__mutex);
    return;
  }
  *(undefined1 *)(param_1 + 0x68) = 0;
  pthread_mutex_unlock(__mutex);
  pthread_cond_broadcast((pthread_cond_t *)(param_1 + 0x10));
  pVar1 = pthread_self();
  if (pVar1 == *(pthread_t *)(param_1 + 0x6c)) {
    ecLog(1,1,"DEBUG","[handler]handler_stop stop thread id == Looper");
  }
  else {
    ecLog(1,1,"DEBUG","[handler]handler_stop thread join begin");
    pthread_join(*(pthread_t *)(param_1 + 0x6c),(void **)0x0);
    ecLog(1,1,"DEBUG","[handler]handler_stop thread join end");
  }
  *(undefined4 *)(param_1 + 0x6c) = 0;
  ecLog(1,1,"DEBUG","[handler]handler_stop flush queue begin");
  ecQueue_flush_complete(*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c));
  ecLog(1,1,"DEBUG","[handler]handler_stop flush queue end");
  ecLog(1,2,"INFO","---[OUT]---");
  return;
}
