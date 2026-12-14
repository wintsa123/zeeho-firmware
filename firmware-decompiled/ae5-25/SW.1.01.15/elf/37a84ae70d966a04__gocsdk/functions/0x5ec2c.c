// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076828、FUN_0007680c、FUN_0007f34c、FUN_0007679c、FUN_00076780，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005ec2c
// 地址：0x5ec2c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005ec2c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;

  iVar5 = *(int *)(param_1 + 0x34);
  iVar4 = *(int *)(param_1 + 0x30);
  iVar1 = *(int *)(param_1 + 0x38);
  if (*(int *)(iVar5 + 0x1c) == 2) {
    if ((*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 5) * -0x55555555 != 0) {
      iVar11 = 0;
      uVar6 = 0;
      do {
        iVar3 = uVar6 * 4;
        iVar2 = FUN_00076828(iVar4);
        uVar9 = *(undefined4 *)(iVar4 + 0x10);
        uVar7 = *(undefined4 *)(*(int *)(iVar2 + 4) + uVar6 * 4);
        iVar2 = FUN_0007680c(iVar5);
        uVar8 = *(undefined4 *)(*(int *)(iVar2 + 4) + uVar6 * 4);
        uVar6 = uVar6 + 1;
        iVar2 = FUN_0007680c(iVar5);
        iVar10 = *(int *)(iVar1 + 4) + iVar11;
        iVar11 = iVar11 + 0x60;
        FUN_0007f34c(uVar7,uVar9,uVar8,
                     *(undefined4 *)(*(int *)(iVar2 + 4) + iVar3 + *(int *)(iVar2 + 0x14) * 4),
                     iVar10,iVar10 + 0x18);
      } while (uVar6 < (uint)((*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 5) * -0x55555555));
    }
    return;
  }
  if (*(int *)(iVar5 + 0x1c) != 3) {
    return;
  }
  iVar11 = *(int *)(iVar1 + 0x10);
  if ((uint)(*(int *)(iVar1 + 0x14) - iVar11) >> 2 == 0) {
    return;
  }
  uVar6 = 0;
  do {
    uVar9 = *(undefined4 *)(iVar11 + uVar6 * 4);
    iVar11 = FUN_0007679c(iVar4);
    uVar7 = *(undefined4 *)(iVar4 + 0x10);
    uVar8 = *(undefined4 *)(*(int *)(iVar11 + 4) + uVar6 * 4);
    iVar3 = FUN_00076780(iVar5);
    iVar11 = uVar6 * *(int *)(iVar3 + 0x18) * 4;
    uVar6 = uVar6 + 1;
    FUN_00062388(uVar9,uVar8,uVar7,iVar11 + *(int *)(iVar3 + 8));
    iVar11 = *(int *)(iVar1 + 0x10);
  } while (uVar6 < (uint)(*(int *)(iVar1 + 0x14) - iVar11 >> 2));
  return;
}
