// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d91c
// 地址：0x1d91c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001d91c(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  piVar1 = *(int **)(param_1 + 0xc);
  iVar4 = -1;
  piVar5 = (int *)0x0;
  while (piVar3 = piVar1, piVar3 != (int *)0x0) {
    piVar1 = (int *)*piVar3;
    piVar5 = piVar3;
    if (iVar4 < piVar3[1]) {
      iVar4 = piVar3[1];
    }
  }
  iVar2 = FUN_000252ba(900);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = iVar4 + 1;
    *(undefined4 *)(iVar2 + 0x380) = 1;
    if (piVar5 == (int *)0x0) {
      *(int *)(param_1 + 0xc) = iVar2;
    }
    else {
      *piVar5 = iVar2;
    }
  }
  return;
}
