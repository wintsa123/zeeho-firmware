// 功能：析构 StateMachine 对象。
// 名称：~StateMachine
// 地址：0x191f8
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::~StateMachine() */

StateMachine * __thiscall HierarchicalStateMachine::StateMachine::~StateMachine(StateMachine *this)

{
  ~StateMachine(this);
  operator_delete(this,0x14);
  return this;
}
