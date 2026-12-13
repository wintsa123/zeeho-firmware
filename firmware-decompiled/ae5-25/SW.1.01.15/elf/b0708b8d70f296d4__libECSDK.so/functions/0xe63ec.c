// 功能：通过过程链接表转发对 mDNSPlatformLock 的调用。
// 名称：mDNSPlatformLock
// 地址：0xe63ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNSPlatformLock(void)

{
  mDNSPlatformLock();
  return;
}
