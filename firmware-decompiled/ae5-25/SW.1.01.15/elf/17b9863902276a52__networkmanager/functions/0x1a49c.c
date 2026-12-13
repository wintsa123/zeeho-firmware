// 功能：功能未能确认；可见对 android::VectorImpl::finish_vector、SortedVectorImpl 的调用。
// 名称：FUN_0001a49c
// 地址：0x1a49c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

SortedVectorImpl * FUN_0001a49c(SortedVectorImpl *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001a49c_1_0003e3c4;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::~SortedVectorImpl(param_1);
  return param_1;
}
