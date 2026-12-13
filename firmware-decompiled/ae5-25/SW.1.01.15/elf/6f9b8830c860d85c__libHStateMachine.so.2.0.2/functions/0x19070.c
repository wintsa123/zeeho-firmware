// 功能：功能未能确认；可见对 AutoTrace::AutoTrace、shared_ptr 的调用。
// 名称：getCurrentState
// 地址：0x19070
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::getCurrentState() */

void HierarchicalStateMachine::SmHandler::getCurrentState(void)

{
  shared_ptr<HierarchicalStateMachine::State> *in_r0;
  int in_r1;
  AutoTrace aAStack_44 [52];

  AutoTrace::AutoTrace(aAStack_44,"SmHandler","getCurrentState",true);
  shared_ptr<HierarchicalStateMachine::State>::shared_ptr
            (in_r0,*(shared_ptr **)(*(int *)(in_r1 + 0x94) + *(int *)(in_r1 + 0xa0) * 8 + 4));
  AutoTrace::~AutoTrace(aAStack_44);
  return;
}
