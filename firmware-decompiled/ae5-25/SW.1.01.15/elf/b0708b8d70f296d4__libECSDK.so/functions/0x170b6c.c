// 功能：实现 handler_stop：清理、释放相关资源或注销对象；调用 ecLog、pthread_mutex_lock、pthread_mutex_unlock、pthread_cond_broadcast、pthread_self，使用字符串 "INFO"，并访问全局量 DAT_0029ecec，根据条件分支处理。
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
