// 功能：通过过程链接表转发对 libutils.so::android::RefBase::incStrong 的调用。
// 名称：incStrong
// 地址：0x15da4
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::incStrong(void *param_1)

{
  incStrong(param_1);
  return;
}
