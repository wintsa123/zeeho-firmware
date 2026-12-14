// 功能：实现 requestExitAndWait：执行同步、等待或加解锁操作；调用 XOSAL::Thread::requestExitAndWait、Mutex::lock、pthread_self、LogPrint、Thread，使用字符串 "<3>[ xosal ][%s %s %s %d] ERR:"，根据条件分支处理，包含循环遍历。
// 名称：requestExitAndWait
// 地址：0x173a0
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Thread::requestExitAndWait() */

pthread_t __thiscall XOSAL::Thread::requestExitAndWait(Thread *this)

{
  pthread_t pVar1;
  pthread_t *ppVar2;
  Mutex *this_00;

  this_00 = *(Mutex **)(*(int *)(this + 4) + 4);
  Mutex::lock(this_00);
  ppVar2 = *(pthread_t **)(this + 4);
  pVar1 = pthread_self();
  if (*ppVar2 == pVar1) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Thread.cpp","requestExitAndWait",0x89,
             "Thread (this=%p): don\'t call waitForExit() from this Thread object\'s thread. It\'s a guaranteed deadlock!\n"
             ,this);
    pVar1 = 0xffffffff;
  }
  else {
    if (ppVar2[3] == 3) {
      ppVar2[3] = 1;
    }
    while (ppVar2[3] == 1) {
      Condition::wait((Condition *)ppVar2[2],(Mutex *)ppVar2[1]);
      ppVar2 = *(pthread_t **)(this + 4);
    }
    pVar1 = ppVar2[4];
  }
  Mutex::unlock(this_00);
  return pVar1;
}
