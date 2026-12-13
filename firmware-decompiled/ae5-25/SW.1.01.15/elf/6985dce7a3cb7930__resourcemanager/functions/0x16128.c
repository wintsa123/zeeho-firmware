// 功能：功能未能确认；可见对 android::VectorImpl::VectorImpl 的调用。
// 名称：FUN_00016128
// 地址：0x16128
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

VectorImpl * FUN_00016128(VectorImpl *param_1)

{
  android::VectorImpl::VectorImpl(param_1,4,0);
  *(undefined ***)param_1 = &PTR_FUN_00014304_1_0003d780;
  return param_1;
}
