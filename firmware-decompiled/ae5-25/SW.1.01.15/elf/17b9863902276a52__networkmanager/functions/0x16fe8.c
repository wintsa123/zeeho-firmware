// 功能：通过过程链接表转发对 android::CallStack::~CallStack 的调用。
// 名称：~CallStack
// 地址：0x16fe8
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void __thiscall android::CallStack::~CallStack(CallStack *this)

{
  ~CallStack(this);
  return;
}
