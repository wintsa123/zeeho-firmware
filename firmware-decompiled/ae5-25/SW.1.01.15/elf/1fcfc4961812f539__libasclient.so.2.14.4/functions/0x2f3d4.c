// 功能：在互斥锁保护下等待条件变量通知。
// 名称：requestExitAndWait
// 地址：0x2f3d4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioThread::requestExitAndWait() */

undefined4 __thiscall AudioThread::requestExitAndWait(AudioThread *this)

{
  pthread_t pVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(this + 0xc);
  pthread_mutex_lock(__mutex);
  pVar1 = pthread_self();
  if (*(pthread_t *)(this + 0x24) == pVar1) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioThread.cpp","requestExitAndWait",0x58,
               "Thread (this=%p): don\'t call waitForExit() from this Thread object\'s thread. It\'s a guaranteed deadlock!\n"
               ,this);
    uVar2 = 0xffffe0c3;
  }
  else {
    if (*(int *)(this + 8) == 3) {
      *(undefined4 *)(this + 8) = 1;
    }
    while (*(int *)(this + 8) == 1) {
      pthread_cond_wait((pthread_cond_t *)(this + 0x28),__mutex);
    }
    uVar2 = *(undefined4 *)(this + 0x58);
  }
  pthread_mutex_unlock(__mutex);
  return uVar2;
}
