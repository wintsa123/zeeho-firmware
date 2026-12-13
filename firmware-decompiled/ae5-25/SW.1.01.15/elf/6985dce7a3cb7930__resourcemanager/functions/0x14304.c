// 功能：功能未能确认；可见对 android::VectorImpl::finish_vector、VectorImpl 的调用。
// 名称：FUN_00014304
// 地址：0x14304
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

VectorImpl * FUN_00014304(VectorImpl *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00014304_1_0003d780;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl(param_1);
  return param_1;
}
