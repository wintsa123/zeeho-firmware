// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::incStrong、android::RefBase::decStrong、FUN_0001d03c、operator_new、FUN_0001cc54，根据条件分支处理，读写参数对象字段，返回处理结果。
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
