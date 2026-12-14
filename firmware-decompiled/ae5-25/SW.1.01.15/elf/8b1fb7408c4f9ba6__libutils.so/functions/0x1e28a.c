// 功能：实现 insertAt：设置、写入或发送数据；调用 android::VectorImpl::insertAt，返回处理结果。
// 名称：insertAt
// 地址：0x1e28a
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::insertAt(unsigned int, unsigned int) */

void android::VectorImpl::insertAt(uint param_1,uint param_2)

{
  uint in_r2;

  insertAt((VectorImpl *)param_1,(void *)0x0,param_2,in_r2);
  return;
}
