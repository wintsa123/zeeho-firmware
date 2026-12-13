// 功能：功能未能确认；可见对 AutoTrace::AutoTrace、AutoTrace 的调用。
// 名称：unhandledMessage
// 地址：0x18ca8
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::unhandledMessage(HierarchicalStateMachine::Message&) */

void HierarchicalStateMachine::StateMachine::unhandledMessage(Message *param_1)

{
  AutoTrace aAStack_3c [52];

  AutoTrace::AutoTrace(aAStack_3c,"StateMachine","unhandledMessage",true);
  AutoTrace::~AutoTrace(aAStack_3c);
  return;
}
