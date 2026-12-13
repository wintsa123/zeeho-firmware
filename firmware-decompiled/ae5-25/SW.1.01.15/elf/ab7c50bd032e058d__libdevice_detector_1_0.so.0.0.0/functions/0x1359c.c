// 功能：通过过程链接表转发对 android::VectorImpl::clear 的调用。
// 名称：clear
// 地址：0x1359c
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::VectorImpl::clear(void)

{
  clear();
  return;
}
