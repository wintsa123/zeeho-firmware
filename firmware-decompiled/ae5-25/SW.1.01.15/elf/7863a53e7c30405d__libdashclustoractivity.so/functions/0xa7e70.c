// 功能：通过过程链接表转发对 spappframework::ActivityManager::self 的调用。
// 名称：self
// 地址：0xa7e70
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void spappframework::ActivityManager::self(void)

{
  self();
  return;
}
