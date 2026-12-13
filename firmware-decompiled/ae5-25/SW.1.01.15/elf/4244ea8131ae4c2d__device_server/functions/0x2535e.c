// 功能：功能未能确认；可见对 android::String8::String8、android::SortedVectorImpl::indexOf 的调用。
// 名称：FUN_0002535e
// 地址：0x2535e
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0002535e(void *param_1,String8 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  void *pvStack_18;
  String8 *local_14;
  undefined4 uStack_10;

  pvStack_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  android::String8::String8((String8 *)&pvStack_18,param_2);
  local_14 = (String8 *)0x0;
  uVar1 = android::SortedVectorImpl::indexOf(param_1);
  FUN_00025334((String8 *)&pvStack_18);
  return uVar1;
}
