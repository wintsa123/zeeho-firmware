// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x400、0x3ff。
// 名称：FUN_ram_02d315bc
// 地址：0x2d315bc
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d315bc(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ushort auStack_4e [27];

  iVar4 = param_4 + 1;
  if (param_6 == 1) {
    auStack_4e[param_4 + 1] = *(ushort *)(param_2 + param_4 * 2);
    for (; iVar4 < param_5; iVar4 = iVar4 + 1) {
      sVar1 = *(short *)(param_2 + iVar4 * 2);
      iVar7 = (short)auStack_4e[iVar4] + -0x400;
      auStack_4e[iVar4 + 1] =
           (short)iVar7 * (ushort)(sVar1 <= iVar7) | sVar1 * (ushort)(iVar7 < sVar1);
    }
  }
  else {
    sVar1 = *(short *)(param_2 + param_4 * 2);
    sVar2 = *(short *)(param_2 + (param_4 + param_3) * 2);
    auStack_4e[param_4 + 1] = sVar2 * (ushort)(sVar1 <= sVar2) | sVar1 * (ushort)(sVar2 < sVar1);
    for (; iVar4 < param_5; iVar4 = iVar4 + 1) {
      iVar9 = (int)*(short *)(param_2 + param_3 * 2 + iVar4 * 2);
      iVar5 = (short)auStack_4e[iVar4] + -0x400;
      iVar7 = (int)*(short *)(param_2 + iVar4 * 2);
      uVar3 = iVar7 * (uint)(iVar9 <= iVar7) | iVar9 * (uint)(iVar7 < iVar9);
      auStack_4e[iVar4 + 1] =
           (short)iVar5 * (ushort)((int)uVar3 <= iVar5) |
           (short)uVar3 * (ushort)(iVar5 < (int)uVar3);
    }
  }
  for (iVar4 = param_5 + -2; param_4 <= iVar4; iVar4 = iVar4 + -1) {
    uVar6 = auStack_4e[iVar4 + 1];
    if ((int)(short)uVar6 < (short)auStack_4e[iVar4 + 2] + -0x3ff) {
      uVar6 = auStack_4e[iVar4 + 2] - 0x400;
    }
    auStack_4e[iVar4 + 1] = uVar6;
  }
  iVar4 = 0;
  iVar7 = 0;
  uVar3 = param_4 * (uint)(1 < param_4) | (uint)(param_4 < 2) * 2;
  do {
    for (uVar8 = uVar3; (int)uVar8 < param_5 + -1; uVar8 = uVar8 + 1) {
      iVar5 = (int)*(short *)(param_1 + uVar8 * 2);
      iVar5 = iVar5 * (uint)(-1 < iVar5) -
              (int)(short)auStack_4e[uVar8 + 1] * (uint)(-1 < (short)auStack_4e[uVar8 + 1]);
      iVar4 = iVar4 + iVar5 * (uint)(-1 < iVar5);
    }
    iVar7 = iVar7 + 1;
    param_1 = param_1 + param_3 * 2;
  } while (iVar7 < param_6);
  return 0x400 < iVar4 / (int)(((param_5 + -1) - uVar3) * param_6);
}
