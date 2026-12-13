// 功能：功能未能确认；可见对 android::RefBase::RefBase 的调用。
// 名称：FUN_0001ee80
// 地址：0x1ee80
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0001ee80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = param_2;
  uVar2 = param_3;
  android::RefBase::RefBase((RefBase *)(param_1 + 9));
  FUN_00014628(param_1,&PTR_DAT_0003d574,param_3,param_4,param_5,uVar1,uVar2);
  *param_1 = &PTR_FUN_0001f144_1_0003f170;
  param_1[8] = param_2;
  param_1[9] = &PTR_LAB_00020b2c_1_0003f198;
  return param_1;
}
