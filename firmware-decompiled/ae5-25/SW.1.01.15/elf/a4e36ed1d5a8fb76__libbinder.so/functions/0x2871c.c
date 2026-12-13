// 功能：通过过程链接表转发对 android::VectorImpl::push 的调用。
// 名称：push
// 地址：0x2871c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::VectorImpl::push(void *param_1)

{
  push(param_1);
  return;
}
