// 功能：通过过程链接表转发对 libbinder.so::android::IPCThreadState::getCallingUid 的调用。
// 名称：getCallingUid
// 地址：0x28288
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::IPCThreadState::getCallingUid(void)

{
  getCallingUid();
  return;
}
