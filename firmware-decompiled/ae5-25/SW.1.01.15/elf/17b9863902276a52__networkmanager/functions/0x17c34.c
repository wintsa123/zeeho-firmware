// 功能：功能未能确认；可见对 sp、RefBase 的调用。
// 名称：FUN_00017c34
// 地址：0x17c34
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017be2) */
/* WARNING: Removing unreachable block (ram,0x00017be8) */

undefined4 * FUN_00017c34(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00017c34_1_0003d754;
  param_1[2] = &PTR_LAB_00017c3c_1_0003d780;
  android::sp<accessory::ServiceProtocol>::~sp((sp<accessory::ServiceProtocol> *)(param_1 + 1));
  FUN_0001787c(param_1,&PTR_DAT_0003d73c);
  android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  return param_1;
}
