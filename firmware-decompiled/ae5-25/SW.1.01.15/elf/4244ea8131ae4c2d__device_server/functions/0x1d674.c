// 功能：功能未能确认；可见对 android::RefBase::incStrong、android::RefBase::decStrong 的调用。
// 名称：FUN_0001d674
// 地址：0x1d674
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d674(int param_1,undefined4 *param_2,undefined4 param_3)

{
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;

  piVar3 = (int *)*param_2;
  iStack_20 = param_1;
  puStack_1c = param_2;
  uStack_18 = param_3;
  if (piVar3 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
  }
  piVar2 = *(int **)(param_1 + 4);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  *(int **)(param_1 + 4) = piVar3;
  uVar4 = *(undefined4 *)(param_1 + 0x2c);
  FUN_0001d03c(&iStack_20,param_1);
  pvVar1 = operator_new(0x10);
  FUN_0001cc54(pvVar1,&iStack_20);
  FUN_0001d628(&puStack_1c,pvVar1);
  FUN_00020b3c(uVar4,&puStack_1c);
  FUN_0001d65a(&puStack_1c);
  FUN_0001c634(&iStack_20);
  return 0;
}
