// 功能：功能未能确认；可见对 android::RefBase::decStrong、std::__cxx11::string::_M_dispose 的调用。
// 名称：FUN_00018124
// 地址：0x18124
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00018124(undefined4 *param_1)

{
  int *piVar1;

  *param_1 = &DAT_0002e088;
  piVar1 = (int *)param_1[0x32];
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  piVar1 = (int *)param_1[0x31];
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  piVar1 = (int *)param_1[0x30];
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  FUN_000170c2(param_1 + 0x2a);
  FUN_00018060(param_1 + 0x23);
  std::__cxx11::string::_M_dispose();
  param_1[0xf] = &PTR_FUN_0001beb0_1_0002e16c;
  FUN_000180be(param_1 + 0x17,param_1[0x19]);
  FUN_000170c2(param_1 + 0x11);
  FUN_00018098(param_1 + 8,param_1[10]);
  FUN_000170c2(param_1 + 2);
  return param_1;
}
