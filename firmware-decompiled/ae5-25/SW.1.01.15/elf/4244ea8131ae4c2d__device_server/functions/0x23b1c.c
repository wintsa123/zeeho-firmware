// 功能：功能未能确认；可见对 regfree、String8 的调用。
// 名称：FUN_00023b1c
// 地址：0x23b1c
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00023ad4) */
/* WARNING: Removing unreachable block (ram,0x00023ada) */

undefined4 * FUN_00023b1c(undefined4 *param_1)

{
  *param_1 = &DAT_00042828;
  param_1[10] = &PTR_LAB_00023b24_1_0004284c;
  regfree((regex_t *)(param_1 + 2));
  android::String8::~String8((String8 *)(param_1 + 1));
  android::RefBase::~RefBase((RefBase *)(param_1 + 10));
  return param_1;
}
