// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::VectorImpl::finish_vector、android::VectorImpl::~VectorImpl，操作全局量 PTR_FUN_00017c1c_1_0003de98，返回处理结果。
// 名称：FUN_00017c1c
// 地址：0x17c1c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

VectorImpl * FUN_00017c1c(VectorImpl *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00017c1c_1_0003de98;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl(param_1);
  return param_1;
}
