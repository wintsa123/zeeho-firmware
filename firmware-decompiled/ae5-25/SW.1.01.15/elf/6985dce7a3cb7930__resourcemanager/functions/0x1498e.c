// 功能：功能未能确认；可见对 android::String8::String8、android::SortedVectorImpl::indexOf 的调用。
// 名称：FUN_0001498e
// 地址：0x1498e
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001498e(void *param_1,String8 *param_2)

{
  undefined4 uVar1;
  String8 aSStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  android::String8::String8(aSStack_20,param_2);
  local_14 = 0xffffffff;
  local_1c = 0;
  uStack_18 = 0xffffffff;
  uVar1 = android::SortedVectorImpl::indexOf(param_1);
  android::String8::~String8(aSStack_20);
  return uVar1;
}
