// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000da378、FUN_000da9e0、FUN_000e39e4、FUN_000edd28、FUN_000e3a54，操作全局量 LAB_000da34c_1、DAT_0015ea18，根据条件分支处理，包含循环遍历。
// 名称：FUN_000da3c8
// 地址：0xda3c8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000da3c8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar5;
  int *piVar4;
  int *piVar6;

  FUN_000da378();
  iVar1 = FUN_000da9e0();
  piVar6 = (int *)(param_1 + -4);
  FUN_000e39e4(iVar1 + 0x10);
  uVar2 = FUN_000da9e0();
  FUN_000edd28(uVar2,&LAB_000da34c_1,param_1);
  FUN_000e3a54(iVar1 + 0x10);
  piVar3 = piVar6;
  piVar4 = &DAT_0015ea18;
  do {
    piVar5 = piVar4 + 1;
    piVar3 = piVar3 + 1;
    *piVar3 = *piVar3 + *piVar4;
    piVar4 = piVar5;
  } while (piVar5 != (int *)&DAT_0015eb28);
  FUN_000e39e4(&DAT_0015eb28);
  piVar3 = &DAT_0015eb58;
  do {
    piVar4 = piVar3 + 1;
    piVar6 = piVar6 + 1;
    *piVar6 = *piVar6 + *piVar3;
    piVar3 = piVar4;
  } while ((uint *)piVar4 != &DAT_0015ec68);
  FUN_000e3a54(&DAT_0015eb28);
  if (DAT_0015ec68 < *(uint *)(param_1 + 4)) {
    DAT_0015ec68 = *(uint *)(param_1 + 4);
  }
  return;
}
