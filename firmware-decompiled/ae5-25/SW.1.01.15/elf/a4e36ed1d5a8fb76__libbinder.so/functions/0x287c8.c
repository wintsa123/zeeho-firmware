// 功能：通过过程链接表转发对 android::ProcessState::self 的调用。
// 名称：self
// 地址：0x287c8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void android::ProcessState::self(void)

{
  self();
  return;
}
