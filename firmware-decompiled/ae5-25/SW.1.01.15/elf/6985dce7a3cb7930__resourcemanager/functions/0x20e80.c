// 功能：功能未能确认；可见对 android::RefBase::RefBase 的调用。
// 名称：FUN_00020e80
// 地址：0x20e80
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00020e80(undefined4 *param_1,undefined4 param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  *param_1 = &PTR_FUN_00021314_1_0003f418;
  param_1[1] = param_2;
  param_1[2] = &PTR_LAB_000218dc_1_0003f444;
  return param_1;
}
