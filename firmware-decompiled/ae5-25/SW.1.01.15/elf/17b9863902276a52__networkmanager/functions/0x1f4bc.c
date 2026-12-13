// 功能：功能未能确认；可见对 HierarchicalStateMachine::atomic::add 的调用。
// 名称：dec
// 地址：0x1f4bc
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::reference_count::dec() */

void HierarchicalStateMachine::reference_count::dec(void)

{
  int *in_r0;
  int in_r1;

  HierarchicalStateMachine::atomic::add(in_r0,in_r1,(int *)0xffffffff,in_r1 + 4);
  return;
}
