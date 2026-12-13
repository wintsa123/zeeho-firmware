// 功能：功能未能确认；可见对 android::RefBase::incStrong、android::RefBase::decStrong 的调用。
// 名称：FUN_0001e994
// 地址：0x1e994
// 组件：libutils.so
// 反编译器：Ghidra 12.2

int * FUN_0001e994(int *param_1,int *param_2)

{
  int *piVar1;

  if (param_2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*param_2 + -0xc) + (int)param_2));
  }
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((RefBase *)(*(int *)(*piVar1 + -0xc) + (int)piVar1),param_1);
  }
  *param_1 = (int)param_2;
  return param_1;
}
