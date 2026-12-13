// 功能：功能未能确认；可见对 android::RefBase::incStrong 的调用。
// 名称：FUN_00019242
// 地址：0x19242
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_00019242(int *param_1,int *param_2)

{
  int iVar1;

  if (param_2 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*param_2 + -0x18) + (int)param_2;
  }
  *param_1 = iVar1;
  if (param_2 != (int *)0x0) {
    android::RefBase::incStrong
              ((void *)(*(int *)(*param_2 + -0x18) +
                        *(int *)(*(int *)((int)param_2 + *(int *)(*param_2 + -0x18)) + -0xc) +
                       (int)param_2));
  }
  return param_1;
}
