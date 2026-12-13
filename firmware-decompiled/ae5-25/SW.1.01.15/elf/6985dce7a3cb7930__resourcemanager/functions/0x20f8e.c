// 功能：功能未能确认；可见对 android::SortedVectorImpl::indexOf、sp 的调用。
// 名称：FUN_00020f8e
// 地址：0x20f8e
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00020f8e(void *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = 0;
  uStack_10 = param_3;
  uVar1 = android::SortedVectorImpl::indexOf(param_1);
  android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_14);
  return uVar1;
}
