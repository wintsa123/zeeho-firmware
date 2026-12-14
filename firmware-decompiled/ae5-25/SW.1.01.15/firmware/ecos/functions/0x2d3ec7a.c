// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d34d38，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d3ec7a
// 地址：0x2d3ec7a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3ec7a(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;

  psVar2 = *(short **)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x24) << (param_6 & 0x1f);
  iVar11 = 0;
  iVar10 = 0;
  iVar9 = param_2;
  do {
    psVar8 = psVar2;
    for (iVar7 = 0; iVar7 < param_4; iVar7 = iVar7 + 1) {
      sVar1 = *psVar8;
      psVar8 = psVar8 + 1;
      uVar4 = 0;
      iVar5 = (int)sVar1 << (param_6 & 0x1f);
      uVar14 = 0;
      for (iVar12 = 0; iVar12 < (int)*psVar8 - (int)sVar1 << (param_6 & 0x1f); iVar12 = iVar12 + 1)
      {
        iVar13 = *(int *)(param_2 + (iVar11 + iVar5) * 4 + iVar12 * 4);
        uVar14 = uVar14 * (iVar13 <= (int)uVar14) | iVar13 * (uint)((int)uVar14 < iVar13);
        uVar4 = uVar4 * ((int)uVar4 < iVar13) | iVar13 * (uint)(iVar13 <= (int)uVar4);
      }
      iVar12 = -uVar4;
      uVar4 = iVar12 * (uint)((int)uVar14 <= iVar12) | uVar14 * (iVar12 < (int)uVar14);
      if ((int)uVar4 < 1) {
        *(undefined4 *)(param_3 + (iVar7 + iVar10 * *(int *)(param_1 + 8)) * 4) = 1;
      }
      else {
        iVar12 = 0;
        for (; (uVar4 & 0x80000000) == 0; uVar4 = uVar4 << 1 | 1) {
          iVar12 = iVar12 + 1;
        }
        uVar4 = ((0x1fU - iVar12 & 0xffff) - 0xe) +
                ((int)(((int)*(short *)(*(int *)(param_1 + 0x30) + iVar7 * 2) >> 3) + param_6 + 1)
                >> 1);
        iVar13 = (int)*psVar8 << (param_6 & 0x1f);
        iVar12 = 0;
        if ((int)uVar4 < 1) {
          do {
            iVar6 = iVar5 * 4;
            iVar5 = iVar5 + 1;
            iVar6 = (int)(short)(*(int *)(iVar9 + iVar6) << (-uVar4 & 0x1f));
            iVar12 = iVar12 + iVar6 * iVar6;
          } while (iVar5 < iVar13);
        }
        else {
          do {
            iVar6 = iVar5 * 4;
            iVar5 = iVar5 + 1;
            iVar6 = (int)(short)(*(int *)(iVar9 + iVar6) >> (uVar4 & 0x1f));
            iVar12 = iVar12 + iVar6 * iVar6;
          } while (iVar5 < iVar13);
        }
        iVar5 = *(int *)(param_1 + 8);
        if ((int)-uVar4 < 1) {
          iVar12 = FUN_ram_02d34d38(iVar12);
          iVar12 = iVar12 << (uVar4 & 0x1f);
        }
        else {
          iVar12 = FUN_ram_02d34d38(iVar12);
          iVar12 = iVar12 >> (-uVar4 & 0x1f);
        }
        *(int *)(param_3 + (iVar7 + iVar10 * iVar5) * 4) = iVar12 + 1;
      }
    }
    iVar10 = iVar10 + 1;
    iVar11 = iVar11 + iVar3;
    iVar9 = iVar9 + iVar3 * 4;
  } while (iVar10 < param_5);
  return;
}
