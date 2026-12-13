// 功能：功能未能确认；可见对 android::RefBase::incStrong 的调用。
// 名称：FUN_0001a4d2
// 地址：0x1a4d2
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_0001a4d2(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)*param_2;
  if (piVar3 == (int *)0x0) {
    *param_1 = 0;
  }
  else {
    iVar1 = *(int *)(*piVar3 + -0x18);
    iVar2 = (int)piVar3 + iVar1;
    *param_1 = iVar2;
    android::RefBase::incStrong((void *)(*(int *)(*(int *)((int)piVar3 + iVar1) + -0xc) + iVar2));
  }
  return param_1;
}
