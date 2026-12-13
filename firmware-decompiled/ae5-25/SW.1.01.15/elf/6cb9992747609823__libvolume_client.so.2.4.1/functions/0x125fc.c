// 功能：通过过程链接表转发对 android::defaultServiceManager 的调用。
// 名称：defaultServiceManager
// 地址：0x125fc
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::defaultServiceManager(void)

{
  defaultServiceManager();
  return;
}
