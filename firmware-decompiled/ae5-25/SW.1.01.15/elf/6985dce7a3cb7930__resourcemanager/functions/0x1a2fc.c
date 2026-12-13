// 功能：功能未能确认；可见对 android::String8::String8 的调用。
// 名称：FUN_0001a2fc
// 地址：0x1a2fc
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001a2fc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00019fb4_1_0003e3d8;
  param_1[1] = 0;
  param_1[2] = 1;
  param_1[3] = 0;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  android::String8::String8((String8 *)(param_1 + 6));
  FUN_000224ca(param_1 + 7);
  return param_1;
}
