// 功能：功能未能确认；可见对 AutoTrace::AutoTrace、AutoTrace 的调用。
// 名称：haltedProcessMessage
// 地址：0x18cd0
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::haltedProcessMessage(HierarchicalStateMachine::Message&)
    */

void HierarchicalStateMachine::StateMachine::haltedProcessMessage(Message *param_1)

{
  AutoTrace aAStack_3c [52];

  AutoTrace::AutoTrace(aAStack_3c,"StateMachine","haltedProcessMessage",true);
  AutoTrace::~AutoTrace(aAStack_3c);
  return;
}
