// 功能：通过过程链接表转发对 libutils.so::android::RefBase::createWeak 的调用。
// 名称：createWeak
// 地址：0x1cd30
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::createWeak(void *param_1)

{
  createWeak(param_1);
  return;
}
