// 功能：通过过程链接表转发对 android::defaultServiceManager 的调用。
// 名称：defaultServiceManager
// 地址：0x20624
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::defaultServiceManager(void)

{
  defaultServiceManager();
  return;
}
