// 功能：构造 Autolock 对象。
// 名称：Autolock
// 地址：0x1c722
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Autolock::Autolock(HierarchicalStateMachine::Mutex*) */

Autolock * __thiscall HierarchicalStateMachine::Autolock::Autolock(Autolock *this,Mutex *param_1)

{
  *(Mutex **)this = param_1;
  Mutex::lock(param_1);
  return this;
}
