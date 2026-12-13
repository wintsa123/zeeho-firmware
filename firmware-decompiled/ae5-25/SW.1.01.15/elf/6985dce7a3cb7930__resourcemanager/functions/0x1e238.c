// 功能：功能未能确认；可见对 android::RefBase::incStrong 的调用。
// 名称：FUN_0001e238
// 地址：0x1e238
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_0001e238(int *param_1,int *param_2)

{
  *param_1 = (int)param_2;
  if (param_2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*param_2 + -0xc) + (int)param_2));
  }
  return param_1;
}
