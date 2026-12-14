// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::VectorImpl::finish_vector、android::SortedVectorImpl::~SortedVectorImpl，操作全局量 PTR_FUN_00019f94_1_000411c4，返回处理结果。
// 名称：FUN_00019f94
// 地址：0x19f94
// 组件：device_server
// 反编译器：Ghidra 12.2

SortedVectorImpl * FUN_00019f94(SortedVectorImpl *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00019f94_1_000411c4;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl(param_1);
  return param_1;
}
