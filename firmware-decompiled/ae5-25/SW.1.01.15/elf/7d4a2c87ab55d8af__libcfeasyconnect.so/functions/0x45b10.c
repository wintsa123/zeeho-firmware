// 功能：通过过程链接表转发对 spappframework::ServiceManager::self 的调用。
// 名称：self
// 地址：0x45b10
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void spappframework::ServiceManager::self(void)

{
  self();
  return;
}
