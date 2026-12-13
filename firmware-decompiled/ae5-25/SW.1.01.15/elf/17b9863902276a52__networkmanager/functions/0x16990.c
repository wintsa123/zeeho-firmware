// 功能：通过过程链接表转发对 HierarchicalStateMachine::StateMachine::getCurrentState 的调用。
// 名称：getCurrentState
// 地址：0x16990
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HierarchicalStateMachine::StateMachine::getCurrentState(void)

{
  getCurrentState();
  return;
}
