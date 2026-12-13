// 功能：通过过程链接表转发对 android::IPCThreadState::getCallingUid 的调用。
// 名称：getCallingUid
// 地址：0x13a1c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::IPCThreadState::getCallingUid(void)

{
  getCallingUid();
  return;
}
