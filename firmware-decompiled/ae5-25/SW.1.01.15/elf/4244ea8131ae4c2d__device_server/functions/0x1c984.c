// 功能：功能未能确认；可见对 android::RefBase::RefBase 的调用。
// 名称：FUN_0001c984
// 地址：0x1c984
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001c984(undefined4 *param_1,undefined4 *param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  *param_1 = &PTR_LAB_0001e660_1_00041718;
  param_1[2] = &PTR_LAB_0001c7a0_1_00041740;
  param_1[1] = 0;
  FUN_0001b2d6(param_1 + 1,*param_2);
  return param_1;
}
