// 功能：功能未能确认；可见对 android::VectorImpl::finish_vector、SortedVectorImpl 的调用。
// 名称：FUN_00022f38
// 地址：0x22f38
// 组件：networkmanager
// 反编译器：Ghidra 12.2

SortedVectorImpl * FUN_00022f38(SortedVectorImpl *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00022f38_1_0003ede8;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl(param_1);
  return param_1;
}
