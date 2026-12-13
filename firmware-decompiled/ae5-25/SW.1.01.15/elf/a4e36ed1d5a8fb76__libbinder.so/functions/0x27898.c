// 功能：通过过程链接表转发对 android::IPCThreadState::self 的调用。
// 名称：self
// 地址：0x27898
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void android::IPCThreadState::self(void)

{
  self();
  return;
}
