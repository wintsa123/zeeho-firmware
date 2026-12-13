// 功能：功能未能确认；可见对 String8、RefBase 的调用。
// 名称：FUN_0001a4c0
// 地址：0x1a4c0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001a480) */
/* WARNING: Removing unreachable block (ram,0x0001a486) */

undefined4 * FUN_0001a4c0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001a4c0_1_0003e24c;
  param_1[9] = &PTR_LAB_0001a4c8_1_0003e270;
  android::String8::~String8((String8 *)(param_1 + 1));
  android::RefBase::~RefBase((RefBase *)(param_1 + 9));
  return param_1;
}
