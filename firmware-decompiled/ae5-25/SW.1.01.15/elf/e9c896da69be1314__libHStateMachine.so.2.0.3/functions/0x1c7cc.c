// 功能：析构 Thread 对象。
// 名称：~Thread
// 地址：0x1c7cc
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Thread::~Thread() */

Thread * __thiscall HierarchicalStateMachine::Thread::~Thread(Thread *this)

{
  ~Thread(this);
  operator_delete(this,0xc);
  return this;
}
