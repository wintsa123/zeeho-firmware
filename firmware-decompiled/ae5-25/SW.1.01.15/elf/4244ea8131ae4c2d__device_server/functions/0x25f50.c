// 功能：功能未能确认；可见对 android::SortedVectorImpl::SortedVectorImpl 的调用。
// 名称：FUN_00025f50
// 地址：0x25f50
// 组件：device_server
// 反编译器：Ghidra 12.2

SortedVectorImpl * FUN_00025f50(SortedVectorImpl *param_1)

{
  android::SortedVectorImpl::SortedVectorImpl(param_1,4,0);
  *(undefined ***)param_1 = &PTR_FUN_000236a0_1_00042a8c;
  return param_1;
}
