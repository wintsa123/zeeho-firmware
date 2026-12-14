// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2d0、0x10b0、0x2cc。
// 名称：FUN_00282284
// 地址：0x282284
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00282284(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;

  iVar8 = *(int *)(param_1 + 0x2d0);
  iVar4 = *(int *)(param_1 + 0x10b0);
  iVar2 = *(int *)(param_1 + 0x2cc);
  iVar1 = *(int *)(param_1 + 0x10ac);
  piVar10 = *(int **)(param_1 + 0x640);
  iVar6 = *(int *)(param_1 + 0x2c8) * iVar8 * 2;
  iVar9 = iVar4 * 2 * iVar8 + iVar8;
  iVar7 = piVar10[8];
  uVar5 = 4 - *(int *)(*(int *)(param_1 + 0x254) + 800);
  iVar3 = piVar10[9];
  *(int *)(param_1 + 0x10c0) = (iVar8 * iVar4 + -1 + iVar1) * 2;
  iVar11 = iVar1 * 2;
  *(int *)(param_1 + 0x10c4) = iVar11 + iVar8 * iVar4 * 2 + -1;
  *(int *)(param_1 + 0x10c8) = iVar9 + -2 + iVar11;
  *(int *)(param_1 + 0x10cc) = iVar9 + -1 + iVar11;
  iVar8 = *piVar10;
  iVar9 = iVar1 + -1 << (uVar5 - *(int *)(param_1 + 0x1768) & 0xff);
  *(int *)(param_1 + 0x10d0) = iVar4 * iVar2 + iVar2 + iVar6 + iVar1 + -1;
  iVar8 = (iVar1 + -1 << (uVar5 & 0xff)) + iVar8;
  *(int *)(param_1 + 0x10d4) = iVar2 * (*(int *)(param_1 + 0x2c8) + iVar4 + 2) + iVar6 + iVar1 + -1;
  iVar2 = piVar10[2];
  iVar1 = piVar10[1];
  *(int *)(param_1 + 0x10f0) = iVar8;
  iVar1 = iVar1 + iVar9;
  iVar9 = iVar9 + iVar2;
  *(int *)(param_1 + 0x10f4) = iVar1;
  *(int *)(param_1 + 0x10f8) = iVar9;
  if ((*(int *)(param_1 + 0x7a8) == 3) && (*(int *)(*(int *)(param_1 + 0x254) + 0x94) != 0)) {
    if (*(int *)(param_1 + 0x1738) == 3) {
      return;
    }
  }
  else if (*(int *)(param_1 + 0x1738) == 3) {
    iVar2 = iVar3 * iVar4 << (uVar5 - *(int *)(param_1 + 0x176c) & 0xff);
    *(int *)(param_1 + 0x10f0) = iVar8 + (iVar7 * iVar4 << (uVar5 & 0xff));
    *(int *)(param_1 + 0x10f4) = iVar1 + iVar2;
    *(int *)(param_1 + 0x10f8) = iVar9 + iVar2;
    return;
  }
  *(int *)(param_1 + 0x10f0) = iVar8 + (iVar7 * (iVar4 >> 1) << (uVar5 & 0xff));
  iVar8 = iVar3 * (iVar4 >> 1) << (uVar5 - *(int *)(param_1 + 0x176c) & 0xff);
  *(int *)(param_1 + 0x10f4) = iVar1 + iVar8;
  *(int *)(param_1 + 0x10f8) = iVar9 + iVar8;
  return;
}
