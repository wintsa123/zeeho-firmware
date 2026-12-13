// 功能：析构 StateMachine 对象。
// 名称：~StateMachine
// 地址：0x191d0
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::~StateMachine() */

StateMachine * __thiscall HierarchicalStateMachine::StateMachine::~StateMachine(StateMachine *this)

{
  *(undefined ***)this = &PTR__StateMachine_0002ee4c;
  shared_ptr<HierarchicalStateMachine::base>::putRef();
  shared_ptr<HierarchicalStateMachine::base>::putRef();
  return this;
}
