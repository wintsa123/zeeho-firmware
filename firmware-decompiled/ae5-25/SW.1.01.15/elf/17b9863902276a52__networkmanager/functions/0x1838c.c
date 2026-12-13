// 功能：功能未能确认；可见对 android::RefBase::RefBase 的调用。
// 名称：FUN_0001838c
// 地址：0x1838c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001838c(undefined4 *param_1,undefined4 param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  *param_1 = &PTR_FUN_00018ad4_1_0003dd20;
  param_1[1] = param_2;
  param_1[2] = &PTR_LAB_00018adc_1_0003dd54;
  return param_1;
}
