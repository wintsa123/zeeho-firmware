// 功能：功能未能确认；可见对 android::RefBase::RefBase 的调用。
// 名称：FUN_00020d90
// 地址：0x20d90
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00020d90(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 3));
  param_1[1] = param_2;
  param_1[2] = param_3;
  *param_1 = &PTR_FUN_00020fb8_1_0003f36c;
  param_1[3] = &PTR_LAB_00020e24_1_0003f394;
  return param_1;
}
