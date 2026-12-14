// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::VectorImpl::finish_vector、android::VectorImpl::~VectorImpl，操作全局量 PTR_FUN_00014340_1_0003d828，返回处理结果。
// 名称：FUN_00014340
// 地址：0x14340
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

VectorImpl * FUN_00014340(VectorImpl *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00014340_1_0003d828;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl(param_1);
  return param_1;
}
