// 功能：功能未能确认；可见对 android::VectorImpl::finish_vector、SortedVectorImpl 的调用。
// 名称：FUN_00016998
// 地址：0x16998
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

SortedVectorImpl * FUN_00016998(SortedVectorImpl *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00016998_1_0003dcb0;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl(param_1);
  return param_1;
}
