// 功能：通过过程链接表转发对 HierarchicalStateMachine::SmHandler::performTransitions 的调用。
// 名称：performTransitions
// 地址：0x18178
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void __thiscall
HierarchicalStateMachine::SmHandler::performTransitions
          (SmHandler *this,shared_ptr *param_1,Message *param_2)

{
  performTransitions(this,param_1,param_2);
  return;
}
