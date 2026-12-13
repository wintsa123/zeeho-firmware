// 功能：通过过程链接表转发对 HierarchicalStateMachine::Handler::~Handler 的调用。
// 名称：~Handler
// 地址：0x18238
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void __thiscall HierarchicalStateMachine::Handler::~Handler(Handler *this)

{
  ~Handler(this);
  return;
}
