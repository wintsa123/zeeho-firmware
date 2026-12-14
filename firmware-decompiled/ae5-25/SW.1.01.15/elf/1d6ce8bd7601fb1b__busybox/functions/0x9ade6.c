// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009ade6
// 地址：0x9ade6
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009ade6(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;

  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    return;
  }
  uVar2 = 0;
  while( true ) {
    if ((uint)piVar1[1] <= uVar2) break;
    iVar3 = *piVar1 + uVar2 * 0x20;
    if (*(int *)(iVar3 + 8) != 0) {
      if (*(int *)(iVar3 + 0x10) != 0) {
        FUN_0008603c();
      }
      if (*(int *)(*piVar1 + uVar2 * 0x20 + 0x1c) != 0) {
        FUN_0008603c();
      }
    }
    uVar2 = uVar2 + 1;
  }
  if (*piVar1 != 0) {
    FUN_0008603c();
  }
  iVar3 = piVar1[2];
  if (iVar3 != 0) {
    for (; *(int *)(iVar3 + 8) != 0; iVar3 = iVar3 + 0x20) {
      if (*(int *)(iVar3 + 0x10) != 0) {
        FUN_0008603c();
      }
    }
    FUN_0008603c(piVar1[2]);
  }
  if (piVar1[4] != 0) {
    uVar2 = 0;
    while( true ) {
      if ((uint)piVar1[7] <= uVar2) break;
      if (*(int *)(uVar2 * 0xc + piVar1[4] + 8) != 0) {
        FUN_0008603c();
      }
      uVar2 = uVar2 + 1;
    }
    FUN_0008603c();
  }
  if (piVar1[8] != 0) {
    FUN_0008603c();
  }
  if (piVar1[5] != 0) {
    FUN_0008603c();
  }
  if (piVar1[9] != 0) {
    FUN_0008603c();
  }
  FUN_0008603c(piVar1);
  return;
}
