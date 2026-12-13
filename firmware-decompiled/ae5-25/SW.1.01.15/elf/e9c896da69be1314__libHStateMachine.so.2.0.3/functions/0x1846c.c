// 功能：通过过程链接表转发对 HierarchicalStateMachine::Autolock::Autolock 的调用。
// 名称：Autolock
// 地址：0x1846c
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void __thiscall HierarchicalStateMachine::Autolock::Autolock(Autolock *this,Mutex *param_1)

{
  Autolock(this,param_1);
  return;
}
