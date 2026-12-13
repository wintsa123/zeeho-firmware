// 功能：释放互斥锁（pthread_mutex_unlock）。
// 名称：unlock
// 地址：0x1c71e
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Mutex::unlock() */

void __thiscall HierarchicalStateMachine::Mutex::unlock(Mutex *this)

{
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
