// 功能：析构 Autolock 对象。
// 名称：~Autolock
// 地址：0x1c732
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Autolock::~Autolock() */

Autolock * __thiscall HierarchicalStateMachine::Autolock::~Autolock(Autolock *this)

{
  Mutex::unlock(*(Mutex **)this);
  return this;
}
