// 功能：通过过程链接表转发对 android::SortedVectorImpl::remove 的调用。
// 名称：remove
// 地址：0x2888c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::SortedVectorImpl::remove(void *param_1)

{
  remove(param_1);
  return;
}
