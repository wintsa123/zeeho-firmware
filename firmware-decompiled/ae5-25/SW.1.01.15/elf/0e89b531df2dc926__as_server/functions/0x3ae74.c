// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_0003ae74
// 地址：0x3ae74
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ae74(int param_1)

{
  pthread_t pVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_1 + 0xc);
  pthread_mutex_lock(__mutex);
  pVar1 = pthread_self();
  if (*(pthread_t *)(param_1 + 0x24) == pVar1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioThread.cpp","requestExitAndWait"
                 ,0x58,
                 "Thread (this=%p): don\'t call waitForExit() from this Thread object\'s thread. It\'s a guaranteed deadlock!\n"
                 ,param_1);
    uVar2 = 0xffffe0c3;
  }
  else {
    if (*(int *)(param_1 + 8) == 3) {
      *(undefined4 *)(param_1 + 8) = 1;
    }
    while (*(int *)(param_1 + 8) == 1) {
      pthread_cond_wait((pthread_cond_t *)(param_1 + 0x28),__mutex);
    }
    uVar2 = *(undefined4 *)(param_1 + 0x58);
  }
  pthread_mutex_unlock(__mutex);
  return uVar2;
}
