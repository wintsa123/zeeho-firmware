// 功能：功能未能确认；可见对 android::RefBase::decStrong、std::__cxx11::string::_M_dispose 的调用。
// 名称：FUN_0001b620
// 地址：0x1b620
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001b620(undefined4 *param_1)

{
  int *piVar1;
  undefined1 auStack_28 [24];

  *param_1 = &PTR_FUN_0001b620_1_0002e14c;
  FUN_0001631c(auStack_28,"[ServiceFramework]","SubServiceProxy","~SubServiceProxy",0);
  FUN_000163f4(auStack_28);
  FUN_000170c2(param_1 + 0x14);
  piVar1 = (int *)param_1[0x12];
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  FUN_00018060(param_1 + 9);
  piVar1 = (int *)param_1[8];
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  FUN_00018886(param_1 + 7);
  std::__cxx11::string::_M_dispose();
  return param_1;
}
