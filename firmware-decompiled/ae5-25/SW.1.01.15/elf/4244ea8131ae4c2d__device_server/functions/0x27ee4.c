// 功能：功能未能确认；可见对 android::RefBase::RefBase 的调用。
// 名称：FUN_00027ee4
// 地址：0x27ee4
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00027ee4(undefined4 *param_1,undefined4 param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  *param_1 = &DAT_00042e3c;
  param_1[1] = param_2;
  param_1[2] = &PTR_LAB_00027e98_1_00042e60;
  return param_1;
}
