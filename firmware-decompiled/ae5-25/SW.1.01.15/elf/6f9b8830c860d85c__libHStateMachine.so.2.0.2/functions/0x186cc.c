// 功能：通过过程链接表转发对 HierarchicalStateMachine::Handler::obtainMessage 的调用。
// 名称：obtainMessage
// 地址：0x186cc
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void HierarchicalStateMachine::Handler::obtainMessage(int param_1,weak_ptr *param_2)

{
  obtainMessage(param_1,param_2);
  return;
}
