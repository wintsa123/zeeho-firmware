// 功能：功能未能确认；可见对 android::RefBase::RefBase、android::String8::String8 的调用。
// 名称：FUN_0001a424
// 地址：0x1a424
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001a424(undefined4 *param_1)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 9));
  *param_1 = &PTR_FUN_0001a4c0_1_0003e24c;
  param_1[9] = &PTR_LAB_0001a4c8_1_0003e270;
  android::String8::String8((String8 *)(param_1 + 1));
  param_1[2] = 0;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  param_1[5] = 0;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  return param_1;
}
