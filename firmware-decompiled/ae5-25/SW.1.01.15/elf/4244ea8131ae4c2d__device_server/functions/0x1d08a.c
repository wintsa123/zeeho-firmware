// 功能：功能未能确认；可见对 android::RefBase::incStrong 的调用。
// 名称：FUN_0001d08a
// 地址：0x1d08a
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_0001d08a(int *param_1,int *param_2)

{
  int iVar1;

  if (param_2 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*param_2 + -0x1c) + (int)param_2;
  }
  *param_1 = iVar1;
  if (param_2 != (int *)0x0) {
    android::RefBase::incStrong
              ((void *)(*(int *)(*param_2 + -0x1c) +
                        *(int *)(*(int *)((int)param_2 + *(int *)(*param_2 + -0x1c)) + -0xc) +
                       (int)param_2));
  }
  return param_1;
}
