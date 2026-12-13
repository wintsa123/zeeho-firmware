// 功能：功能未能确认；可见对 android::RefBase::RefBase 的调用。
// 名称：FUN_0001a00c
// 地址：0x1a00c
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001a00c(undefined4 *param_1,undefined4 param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  *param_1 = &PTR_FUN_0001a318_1_00041260;
  param_1[1] = param_2;
  param_1[2] = &PTR_LAB_0001a0b0_1_00041288;
  return param_1;
}
