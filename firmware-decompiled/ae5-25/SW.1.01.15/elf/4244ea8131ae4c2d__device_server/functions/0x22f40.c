// 功能：功能未能确认；可见对 android::RefBase::createWeak 的调用。
// 名称：FUN_00022f40
// 地址：0x22f40
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_00022f40(int *param_1,int *param_2)

{
  int iVar1;

  *param_1 = (int)param_2;
  param_1[1] = 0;
  if (param_2 != (int *)0x0) {
    iVar1 = android::RefBase::createWeak((void *)((int)param_2 + *(int *)(*param_2 + -0xc)));
    param_1[1] = iVar1;
  }
  return param_1;
}
