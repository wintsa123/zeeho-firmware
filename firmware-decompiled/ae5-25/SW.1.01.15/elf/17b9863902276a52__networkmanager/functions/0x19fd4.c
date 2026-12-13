// 功能：功能未能确认；可见对 android::RefBase::RefBase 的调用。
// 名称：FUN_00019fd4
// 地址：0x19fd4
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019fd4(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  android::RefBase::RefBase((RefBase *)(param_1 + 3));
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_00019f08_1_0003dfa4;
  param_1[3] = &PTR_LAB_00019f10_1_0003dfdc;
  uVar1 = FUN_00019f6c();
  param_1[2] = uVar1;
  return param_1;
}
