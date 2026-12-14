// 功能：实现 dec：处理相关业务逻辑；调用 HierarchicalStateMachine::reference_count::dec、HierarchicalStateMachine::atomic::add，返回处理结果。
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
