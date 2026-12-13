// 功能：功能未能确认；可见对 replaceAt 的调用。
// 名称：replaceAt
// 地址：0x1e134
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::replaceAt(unsigned int) */

void android::VectorImpl::replaceAt(uint param_1)

{
  uint in_r1;

  replaceAt((VectorImpl *)param_1,(void *)0x0,in_r1);
  return;
}
