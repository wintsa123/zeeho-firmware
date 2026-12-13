// 功能：通过过程链接表转发对 HierarchicalStateMachine::StateMachine::start 的调用。
// 名称：start
// 地址：0x16ef8
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HierarchicalStateMachine::StateMachine::start(void)

{
  start();
  return;
}
