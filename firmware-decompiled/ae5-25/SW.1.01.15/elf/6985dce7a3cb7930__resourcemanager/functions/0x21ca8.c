// 功能：功能未能确认；可见对 android::RefBase::RefBase 的调用。
// 名称：FUN_00021ca8
// 地址：0x21ca8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00021ca8(undefined4 *param_1,undefined4 *param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 5));
  FUN_00021b1c(param_1,&PTR_DAT_0003faf4);
  *param_1 = &PTR_FUN_00021d94_1_0003fb84;
  param_1[5] = &PTR_LAB_00021da2_1_0003fc0c;
  param_1[1] = &PTR_LAB_00021aa4_1_0003fbac;
  param_1[4] = 0;
  FUN_0002199c(param_1 + 4,*param_2);
  return param_1;
}
