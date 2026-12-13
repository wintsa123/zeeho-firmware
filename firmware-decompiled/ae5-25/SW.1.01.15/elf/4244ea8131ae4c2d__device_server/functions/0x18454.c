// 功能：功能未能确认；可见对 android::RefBase::incStrong 的调用。
// 名称：FUN_00018454
// 地址：0x18454
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_00018454(int *param_1,int *param_2)

{
  int iVar1;

  if (param_2 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*param_2 + -0xac) + (int)param_2;
  }
  *param_1 = iVar1;
  if (param_2 != (int *)0x0) {
    android::RefBase::incStrong
              ((void *)(*(int *)(*param_2 + -0xac) +
                        *(int *)(*(int *)((int)param_2 + *(int *)(*param_2 + -0xac)) + -0xc) +
                       (int)param_2));
  }
  return param_1;
}
