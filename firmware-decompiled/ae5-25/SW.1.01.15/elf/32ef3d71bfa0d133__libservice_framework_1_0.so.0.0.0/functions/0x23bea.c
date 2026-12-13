// 功能：功能未能确认；可见对 android::SortedVectorImpl::indexOf、sp 的调用。
// 名称：FUN_00023bea
// 地址：0x23bea
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00023bea(void *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = 0;
  uStack_10 = param_3;
  uVar1 = android::SortedVectorImpl::indexOf(param_1);
  android::sp<accessory::INotifierShell>::~sp((sp<accessory::INotifierShell> *)&local_14);
  return uVar1;
}
