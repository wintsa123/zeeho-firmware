// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000525e0，操作全局量 LAB_000429ac，根据条件分支处理，包含循环遍历。
// 名称：FUN_00042928
// 地址：0x42928
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00042928(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  if (*(char *)(param_1 + 0xaa) != '\0') {
    return 1;
  }
  piVar4 = *(int **)(param_1 + 0x38);
  piVar2 = (int *)*piVar4;
  iVar3 = 0;
  while (piVar2 != piVar4) {
    iVar1 = FUN_000525e0(piVar2[2]);
    piVar2 = (int *)*piVar2;
    if (iVar1 != 0) {
      iVar3 = iVar3 + 1;
    }
  }
  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 0xc) + 4))();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 0x14) + 4))();
    if (iVar1 == 0) {
      if (iVar3 == 0) {
        return 0;
      }
      goto LAB_000429ac;
    }
  }
  else {
    iVar3 = iVar3 + 1;
    iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 0x14) + 4))();
    if (iVar1 == 0) goto LAB_000429ac;
  }
  iVar3 = iVar3 + 1;
LAB_000429ac:
  if (iVar3 == 1) {
    iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 0x10) + 4))();
    if (iVar3 != 0) {
      return 0;
    }
  }
  else {
    if (iVar3 != 2) {
      return 1;
    }
    iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 0x10) + 4))();
    if (iVar3 == 0) {
      return 1;
    }
  }
  iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 0x18) + 4))();
  if (iVar3 == 0) {
    return 1;
  }
  return 0;
}
