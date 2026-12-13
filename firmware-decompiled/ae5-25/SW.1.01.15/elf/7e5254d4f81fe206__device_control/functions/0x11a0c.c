// 功能：通过过程链接表转发对 libutils.so::android::RefBase::onLastWeakRef 的调用。
// 名称：onLastWeakRef
// 地址：0x11a0c
// 组件：device_control
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::onLastWeakRef(void *param_1)

{
  onLastWeakRef(param_1);
  return;
}
