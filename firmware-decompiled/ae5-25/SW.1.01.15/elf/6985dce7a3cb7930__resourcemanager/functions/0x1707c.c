// 功能：功能未能确认；可见对 android::String8::String8 的调用。
// 名称：FUN_0001707c
// 地址：0x1707c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001707c(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  android::String8::String8((String8 *)(param_1 + 1),(String8 *)(param_2 + 1));
  FUN_0001705c(param_1 + 2,param_2 + 2);
  FUN_0001705c(param_1 + 7,param_2 + 7);
  return param_1;
}
