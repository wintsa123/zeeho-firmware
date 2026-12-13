// 功能：功能未能确认；可见等待线程结束的操作。
// 名称：join
// 地址：0x1c810
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Thread::join() */

Thread __thiscall HierarchicalStateMachine::Thread::join(Thread *this)

{
  int iVar1;
  Thread TVar2;

  TVar2 = this[8];
  if ((TVar2 == (Thread)0x0) ||
     (iVar1 = pthread_join(*(pthread_t *)(this + 4),(void **)0x0), iVar1 != 0)) {
    TVar2 = (Thread)0x0;
  }
  else {
    this[8] = (Thread)0x0;
  }
  return TVar2;
}
