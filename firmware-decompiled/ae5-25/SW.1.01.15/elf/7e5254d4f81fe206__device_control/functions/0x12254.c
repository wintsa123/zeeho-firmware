// 功能：功能未能确认；可见对 android::RefBase::RefBase 的调用。
// 名称：FUN_00012254
// 地址：0x12254
// 组件：device_control
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012254(undefined4 *param_1)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 1));
  *param_1 = &PTR_LAB_000121a8_1_00023e48;
  param_1[1] = &PTR_LAB_00012550_1_00023e78;
  return param_1;
}
