// 功能：实现 replaceAt：处理相关业务逻辑；调用 android::VectorImpl::replaceAt，返回处理结果。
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
