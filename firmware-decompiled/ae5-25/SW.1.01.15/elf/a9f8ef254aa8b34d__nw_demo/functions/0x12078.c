// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::VectorImpl::finish_vector、android::SortedVectorImpl::~SortedVectorImpl，操作全局量 PTR_FUN_00012078_1_00024df8，返回处理结果。
// 名称：FUN_00012078
// 地址：0x12078
// 组件：nw_demo
// 反编译器：Ghidra 12.2

SortedVectorImpl * FUN_00012078(SortedVectorImpl *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00012078_1_00024df8;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl(param_1);
  return param_1;
}
