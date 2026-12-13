// 功能：通过过程链接表转发对 HierarchicalStateMachine::atomic::add 的调用。
// 名称：add
// 地址：0x18678
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void HierarchicalStateMachine::atomic::add(int *param_1,int param_2)

{
  add(param_1,param_2);
  return;
}
