// 功能：功能未能确认；可见对 android::RefBase::RefBase 的调用。
// 名称：FUN_00015bf0
// 地址：0x15bf0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015bf0(undefined4 *param_1,undefined4 *param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  *param_1 = &PTR_LAB_000158f0_1_0003d9c0;
  param_1[2] = &PTR_LAB_00016744_1_0003d9f8;
  param_1[1] = 0;
  FUN_0001566c(param_1 + 1,*param_2);
  return param_1;
}
