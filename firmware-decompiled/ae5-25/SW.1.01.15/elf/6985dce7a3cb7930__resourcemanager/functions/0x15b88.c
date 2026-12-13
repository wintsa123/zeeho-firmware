// 功能：功能未能确认；可见对 android::RefBase::RefBase 的调用。
// 名称：FUN_00015b88
// 地址：0x15b88
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015b88(undefined4 *param_1,undefined4 *param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  *param_1 = &PTR_LAB_000152e8_1_0003da88;
  param_1[2] = &PTR_LAB_00016698_1_0003dac0;
  param_1[1] = 0;
  FUN_0001566c(param_1 + 1,*param_2);
  return param_1;
}
