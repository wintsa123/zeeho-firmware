// 功能：功能未能确认；可见对 android::String8::String8 的调用。
// 名称：FUN_00017158
// 地址：0x17158
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

String8 * FUN_00017158(String8 *param_1,String8 *param_2,undefined4 param_3)

{
  android::String8::String8(param_1,param_2);
  FUN_0001707c(param_1 + 4,param_3);
  return param_1;
}
