// 功能：功能未能确认；可见对 android::VectorImpl::finish_vector、SortedVectorImpl 的调用。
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
