// 功能：通过过程链接表转发对 android::IPCThreadState::flushCommands 的调用。
// 名称：flushCommands
// 地址：0x27968
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::IPCThreadState::flushCommands(IPCThreadState *this)

{
  flushCommands(this);
  return;
}
