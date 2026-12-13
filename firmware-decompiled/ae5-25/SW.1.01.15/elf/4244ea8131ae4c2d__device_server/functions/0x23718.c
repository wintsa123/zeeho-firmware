// 功能：功能未能确认；可见对 android::VectorImpl::finish_vector、VectorImpl 的调用。
// 名称：FUN_00023718
// 地址：0x23718
// 组件：device_server
// 反编译器：Ghidra 12.2

VectorImpl * FUN_00023718(VectorImpl *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00023718_1_0004286c;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl(param_1);
  return param_1;
}
