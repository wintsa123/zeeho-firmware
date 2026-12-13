// 功能：功能未能确认；可见对 android::RefBase::incStrong、android::RefBase::decStrong 的调用。
// 名称：FUN_00018538
// 地址：0x18538
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

int * FUN_00018538(int *param_1,int *param_2)

{
  int *piVar1;

  if (param_2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*param_2 + -0xc) + (int)param_2));
  }
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *param_1 = (int)param_2;
  return param_1;
}
