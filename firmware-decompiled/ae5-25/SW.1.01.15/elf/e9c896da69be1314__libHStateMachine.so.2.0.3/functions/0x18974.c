// 功能：通过过程链接表转发对 HierarchicalStateMachine::Thread::~Thread 的调用。
// 名称：~Thread
// 地址：0x18974
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void __thiscall HierarchicalStateMachine::Thread::~Thread(Thread *this)

{
  ~Thread(this);
  return;
}
