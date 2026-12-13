// 功能：通过过程链接表转发对 libutils.so::android::RefBase::onLastStrongRef 的调用。
// 名称：onLastStrongRef
// 地址：0x11938
// 组件：device_control
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onLastStrongRef(void *param_1)

{
  onLastStrongRef(param_1);
  return;
}
