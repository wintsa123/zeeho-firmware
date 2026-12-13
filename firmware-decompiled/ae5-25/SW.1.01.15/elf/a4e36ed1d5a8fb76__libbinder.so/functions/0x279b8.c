// 功能：通过过程链接表转发对 android::IPCThreadState::joinThreadPool 的调用。
// 名称：joinThreadPool
// 地址：0x279b8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::IPCThreadState::joinThreadPool(IPCThreadState *this,bool param_1)

{
  joinThreadPool(this,param_1);
  return;
}
