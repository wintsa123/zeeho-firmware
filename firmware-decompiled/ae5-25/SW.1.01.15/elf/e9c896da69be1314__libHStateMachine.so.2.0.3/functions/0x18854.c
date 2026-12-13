// 功能：通过过程链接表转发对 HierarchicalStateMachine::Handler::setObj 的调用。
// 名称：setObj
// 地址：0x18854
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void __thiscall HierarchicalStateMachine::Handler::setObj(Handler *this,weak_ptr *param_1)

{
  setObj(this,param_1);
  return;
}
