// 功能：通过过程链接表转发对 HierarchicalStateMachine::Mutex::~Mutex 的调用。
// 名称：~Mutex
// 地址：0x18978
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void __thiscall HierarchicalStateMachine::Mutex::~Mutex(Mutex *this)

{
  ~Mutex(this);
  return;
}
