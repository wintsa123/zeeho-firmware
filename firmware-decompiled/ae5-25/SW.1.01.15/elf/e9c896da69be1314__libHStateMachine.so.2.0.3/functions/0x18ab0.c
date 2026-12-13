// 功能：析构 QuittingState 对象。
// 名称：~QuittingState
// 地址：0x18ab0
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::QuittingState::~QuittingState() */

QuittingState * __thiscall
HierarchicalStateMachine::SmHandler::QuittingState::~QuittingState(QuittingState *this)

{
  operator_delete(this,4);
  return this;
}
