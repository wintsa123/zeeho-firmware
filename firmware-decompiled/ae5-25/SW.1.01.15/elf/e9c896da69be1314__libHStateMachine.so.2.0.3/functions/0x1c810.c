// 功能：实现 join：处理相关业务逻辑；调用 HierarchicalStateMachine::Thread::join、pthread_join，根据条件分支处理，返回处理结果。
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
