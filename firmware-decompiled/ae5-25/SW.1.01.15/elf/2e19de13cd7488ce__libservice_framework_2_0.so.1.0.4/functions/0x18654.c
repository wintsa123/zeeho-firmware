// 功能：功能未能确认；可见对 android::RefBase::RefBase 的调用。
// 名称：FUN_00018654
// 地址：0x18654
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00018654(undefined4 *param_1,undefined4 param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  *param_1 = &PTR_FUN_0001878c_1_0002e430;
  param_1[1] = param_2;
  param_1[2] = &PTR_LAB_00018f0c_1_0002e458;
  return param_1;
}
