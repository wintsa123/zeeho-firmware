// 功能：通过过程链接表转发对 libutils.so::android::RefBase::decStrong 的调用。
// 名称：decStrong
// 地址：0x15f34
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::decStrong(void *param_1)

{
  decStrong(param_1);
  return;
}
