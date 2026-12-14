// 功能：实现 getCurrentState：查询、读取或获取所需数据；调用 HierarchicalStateMachine::SmHandler::getCurrentState、AutoTrace::AutoTrace、shared_ptr、AutoTrace::~AutoTrace，使用字符串 "SmHandler"，返回处理结果。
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
