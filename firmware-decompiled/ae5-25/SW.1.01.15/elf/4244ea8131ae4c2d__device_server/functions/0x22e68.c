// 功能：功能未能确认；可见对 android::RefBase::RefBase 的调用。
// 名称：FUN_00022e68
// 地址：0x22e68
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00022e68(undefined4 *param_1,undefined4 param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 3));
  *param_1 = &PTR_LAB_00022dfa_1_00042530;
  param_1[3] = &PTR_LAB_00022cd4_1_0004255c;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00022e40(param_1 + 1,param_2);
  return param_1;
}
