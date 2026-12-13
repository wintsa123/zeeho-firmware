// 功能：功能未能确认；可见对 android::VectorImpl::finish_vector、SortedVectorImpl 的调用。
// 名称：FUN_000120c0
// 地址：0x120c0
// 组件：nw_demo
// 反编译器：Ghidra 12.2

SortedVectorImpl * FUN_000120c0(SortedVectorImpl *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000120c0_1_00024dcc;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl(param_1);
  return param_1;
}
