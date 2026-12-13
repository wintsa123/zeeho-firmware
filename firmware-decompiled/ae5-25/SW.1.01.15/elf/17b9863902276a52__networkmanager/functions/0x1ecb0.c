// 功能：功能未能确认；可见对 android::VectorImpl::finish_vector、SortedVectorImpl 的调用。
// 名称：FUN_0001ecb0
// 地址：0x1ecb0
// 组件：networkmanager
// 反编译器：Ghidra 12.2

SortedVectorImpl * FUN_0001ecb0(SortedVectorImpl *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001ecb0_1_0003ebf4;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl(param_1);
  return param_1;
}
