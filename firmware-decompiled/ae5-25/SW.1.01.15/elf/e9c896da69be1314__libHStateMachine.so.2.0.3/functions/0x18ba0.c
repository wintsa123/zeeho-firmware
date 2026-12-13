// 功能：功能未能确认；可见对 atomic::add 的调用。
// 名称：dec
// 地址：0x18ba0
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::reference_count::dec() */

void HierarchicalStateMachine::reference_count::dec(void)

{
  atomic *in_r0;
  int *in_r1;

  atomic::add(in_r0,in_r1,-1,in_r1 + 1,0);
  return;
}
