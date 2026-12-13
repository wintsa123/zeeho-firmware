// 功能：功能未能确认；可见对 HierarchicalStateMachine::AutoTrace::AutoTrace、AutoTrace 的调用。
// 名称：FUN_0001bc18
// 地址：0x1bc18
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void FUN_0001bc18(undefined1 *param_1)

{
  AutoTrace aAStack_44 [56];

  HierarchicalStateMachine::AutoTrace::AutoTrace(aAStack_44,"LooperThread","requestStop",true);
  *param_1 = 0;
  HierarchicalStateMachine::AutoTrace::~AutoTrace(aAStack_44);
  return;
}
