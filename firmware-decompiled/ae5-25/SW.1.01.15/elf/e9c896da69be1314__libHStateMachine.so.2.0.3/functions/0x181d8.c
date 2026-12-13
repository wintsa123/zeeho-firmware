// 功能：通过过程链接表转发对 HierarchicalStateMachine::Message::setTarget 的调用。
// 名称：setTarget
// 地址：0x181d8
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void __thiscall HierarchicalStateMachine::Message::setTarget(Message *this,weak_ptr *param_1)

{
  setTarget(this,param_1);
  return;
}
