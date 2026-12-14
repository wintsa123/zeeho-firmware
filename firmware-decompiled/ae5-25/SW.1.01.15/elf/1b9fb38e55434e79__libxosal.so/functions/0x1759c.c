// 功能：实现 join：处理相关业务逻辑；调用 XOSAL::Thread::join、Mutex::lock、pthread_self、LogPrint、Thread，使用字符串 "<3>[ xosal ][%s %s %s %d] ERR:"，根据条件分支处理，包含循环遍历。
// 名称：join
// 地址：0x1759c
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Thread::join() */

undefined4 __thiscall XOSAL::Thread::join(Thread *this)

{
  pthread_t pVar1;
  pthread_t *ppVar2;
  undefined4 uVar3;
  Mutex *this_00;

  this_00 = *(Mutex **)(*(int *)(this + 4) + 4);
  Mutex::lock(this_00);
  ppVar2 = *(pthread_t **)(this + 4);
  pVar1 = pthread_self();
  if (*ppVar2 == pVar1) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Thread.cpp","join",0xee,
             "Thread (this=%p): don\'t call join() from this Thread object\'s thread. It\'s a guaranteed deadlock!\n"
             ,this);
    uVar3 = 0xfffffffd;
  }
  else {
    while (ppVar2[3] == 3) {
      Condition::wait((Condition *)ppVar2[2],(Mutex *)ppVar2[1]);
      ppVar2 = *(pthread_t **)(this + 4);
    }
    if (ppVar2[3] == 0) {
      LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Thread.cpp","join",0xf8,
               "thread is not run\n");
    }
    else {
      pthread_join(*ppVar2,(void **)0x0);
    }
    uVar3 = *(undefined4 *)(*(int *)(this + 4) + 0x10);
  }
  Mutex::unlock(this_00);
  return uVar3;
}
