// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::VectorImpl::finish_vector、android::SortedVectorImpl::~SortedVectorImpl，操作全局量 PTR_FUN_000202f8_1_00042140，返回处理结果。
// 名称：FUN_000202f8
// 地址：0x202f8
// 组件：device_server
// 反编译器：Ghidra 12.2

SortedVectorImpl * FUN_000202f8(SortedVectorImpl *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000202f8_1_00042140;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl(param_1);
  return param_1;
}
