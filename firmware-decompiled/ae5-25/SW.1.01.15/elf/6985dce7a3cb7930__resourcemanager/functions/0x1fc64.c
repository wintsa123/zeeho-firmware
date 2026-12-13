// 功能：功能未能确认；可见对 android::String8::String8、android::SortedVectorImpl::add 的调用。
// 名称：FUN_0001fc64
// 地址：0x1fc64
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001fc64(void *param_1,String8 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  void *pvStack_20;
  String8 *local_1c;
  undefined4 *local_18;
  undefined4 local_14;

  pvStack_20 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  local_14 = param_4;
  android::String8::String8((String8 *)&pvStack_20,param_2);
  local_1c = (String8 *)*param_3;
  local_18 = (undefined4 *)param_3[1];
  local_14 = param_3[2];
  uVar1 = android::SortedVectorImpl::add(param_1);
  android::String8::~String8((String8 *)&pvStack_20);
  return uVar1;
}
