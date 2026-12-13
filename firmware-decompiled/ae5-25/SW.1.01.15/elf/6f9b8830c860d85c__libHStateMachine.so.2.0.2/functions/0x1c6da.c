// 功能：析构 Autolock 对象。
// 名称：~Autolock
// 地址：0x1c6da
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Autolock::~Autolock() */

Autolock * __thiscall HierarchicalStateMachine::Autolock::~Autolock(Autolock *this)

{
  Mutex::unlock(*(Mutex **)this);
  return this;
}
