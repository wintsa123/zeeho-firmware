// 功能：通过过程链接表转发对 android::IPCThreadState::setStrictModePolicy 的调用。
// 名称：setStrictModePolicy
// 地址：0x27f9c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::IPCThreadState::setStrictModePolicy(IPCThreadState *this,int param_1)

{
  setStrictModePolicy(this,param_1);
  return;
}
