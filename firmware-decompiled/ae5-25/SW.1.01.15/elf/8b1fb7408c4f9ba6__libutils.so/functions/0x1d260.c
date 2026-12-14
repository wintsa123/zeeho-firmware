// 功能：实现 requestExitAndWait：执行同步、等待或加解锁操作；调用 android::Thread::requestExitAndWait、Mutex::lock、androidGetThreadId、__android_log_print、Thread，使用字符串 "libutils.threads"，根据条件分支处理，包含循环遍历。
// 名称：requestExitAndWait
// 地址：0x1d260
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Thread::requestExitAndWait() */

undefined4 __thiscall android::Thread::requestExitAndWait(Thread *this)

{
  pthread_t pVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  pthread_t pVar3;
  Thread *pTVar4;
  pthread_mutex_t *local_14;

  __mutex = (pthread_mutex_t *)(this + 0xc);
  pTVar4 = this;
  local_14 = __mutex;
  Mutex::lock((Mutex *)&__mutex->__data);
  pVar3 = *(pthread_t *)(this + 8);
  pVar1 = androidGetThreadId();
  if (pVar3 == pVar1) {
    __android_log_print(5,"libutils.threads",
                        "Thread (this=%p): don\'t call waitForExit() from this Thread object\'s thread. It\'s a guaranteed deadlock!"
                        ,this,pTVar4);
    uVar2 = 0xfffffff5;
  }
  else {
    this[0x5c] = (Thread)0x1;
    while (this[0x5d] != (Thread)0x0) {
      pthread_cond_wait((pthread_cond_t *)(this + 0x28),__mutex);
    }
    this[0x5c] = (Thread)0x0;
    uVar2 = *(undefined4 *)(this + 0x58);
  }
  Mutex::Autolock::~Autolock((Autolock *)&local_14);
  return uVar2;
}
