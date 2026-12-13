// 功能：通过过程链接表转发对 android::RefBase::onFirstRef 的调用。
// 名称：onFirstRef
// 地址：0x1145c
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onFirstRef(void)

{
  onFirstRef();
  return;
}
