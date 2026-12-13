// 功能：功能未能确认；可见对 android::VectorImpl::finish_vector、SortedVectorImpl 的调用。
// 名称：FUN_000270a4
// 地址：0x270a4
// 组件：device_server
// 反编译器：Ghidra 12.2

SortedVectorImpl * FUN_000270a4(SortedVectorImpl *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000270a4_1_00042c70;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl(param_1);
  return param_1;
}
