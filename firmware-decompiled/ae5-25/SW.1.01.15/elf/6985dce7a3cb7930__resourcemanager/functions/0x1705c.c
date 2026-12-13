// 功能：功能未能确认；可见对 android::VectorImpl::VectorImpl 的调用。
// 名称：FUN_0001705c
// 地址：0x1705c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

VectorImpl * FUN_0001705c(VectorImpl *param_1,VectorImpl *param_2)

{
  android::VectorImpl::VectorImpl(param_1,param_2);
  *(undefined ***)param_1 = &PTR_FUN_000141ac_1_0003d704;
  return param_1;
}
