// 功能：功能未能确认；可见对 android::VectorImpl::finish_vector、SortedVectorImpl 的调用。
// 名称：FUN_00027068
// 地址：0x27068
// 组件：device_server
// 反编译器：Ghidra 12.2

SortedVectorImpl * FUN_00027068(SortedVectorImpl *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00027068_1_00042d94;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl(param_1);
  return param_1;
}
