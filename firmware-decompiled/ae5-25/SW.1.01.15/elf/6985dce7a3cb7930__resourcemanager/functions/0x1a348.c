// 功能：功能未能确认；可见对 android::String8::String8 的调用。
// 名称：FUN_0001a348
// 地址：0x1a348
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001a348(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00019ff4_1_0003e3e8;
  FUN_000224ca(param_1 + 2);
  param_1[6] = 0;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0;
  param_1[10] = 0;
  android::String8::String8((String8 *)(param_1 + 0xb));
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0xffffffff;
  return param_1;
}
