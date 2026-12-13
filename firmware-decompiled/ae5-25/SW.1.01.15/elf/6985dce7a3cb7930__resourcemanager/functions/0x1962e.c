// 功能：功能未能确认；可见对 android::SortedVectorImpl::indexOf 的调用。
// 名称：FUN_0001962e
// 地址：0x1962e
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001962e(void *param_1)

{
  undefined4 uVar1;
  undefined4 local_14 [2];

  local_14[0] = 0;
  uVar1 = android::SortedVectorImpl::indexOf(param_1);
  FUN_00014750(local_14);
  return uVar1;
}
