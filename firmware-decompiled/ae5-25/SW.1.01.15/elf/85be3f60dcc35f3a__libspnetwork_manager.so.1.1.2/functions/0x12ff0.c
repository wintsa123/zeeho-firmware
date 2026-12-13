// 功能：通过过程链接表转发对 android::ProcessState::self 的调用。
// 名称：self
// 地址：0x12ff0
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ProcessState::self(void)

{
  self();
  return;
}
