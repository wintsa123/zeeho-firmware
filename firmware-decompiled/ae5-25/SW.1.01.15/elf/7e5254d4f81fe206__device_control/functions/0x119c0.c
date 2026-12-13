// 功能：通过过程链接表转发对 libutils.so::android::VectorImpl::finish_vector 的调用。
// 名称：finish_vector
// 地址：0x119c0
// 组件：device_control
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::VectorImpl::finish_vector(void)

{
  finish_vector();
  return;
}
