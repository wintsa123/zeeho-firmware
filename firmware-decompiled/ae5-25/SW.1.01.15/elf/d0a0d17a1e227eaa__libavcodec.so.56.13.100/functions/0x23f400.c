// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe。
// 名称：FUN_0023f400
// 地址：0x23f400
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0023f400(int param_1,short *param_2,short *param_3)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short *psVar11;
  ushort *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  short *psVar17;
  short *psVar18;
  ushort *puVar19;
  ushort *puVar20;
  short *psVar21;
  short *local_34;
  short *local_30;

  uVar14 = 1 << (*(uint *)(param_1 + 0x14) & 0xff);
  iVar16 = *(int *)(param_1 + 0x18);
  puVar12 = *(ushort **)(param_1 + 8);
  iVar15 = *(int *)(param_1 + 0x1c);
  iVar1 = (int)uVar14 >> 3;
  if (0 < (int)uVar14 >> 2) {
    psVar17 = (short *)(iVar16 + -2);
    psVar21 = (short *)(iVar15 + -2);
    iVar13 = ((uVar14 & 0xfffffffe) - 6) + (int)param_3;
    puVar19 = puVar12;
    do {
      psVar21 = psVar21 + 1;
      psVar17 = psVar17 + 1;
      puVar20 = puVar19 + 1;
      uVar2 = *puVar19;
      param_2[(uint)uVar2 * 2] =
           (short)((int)*(short *)(iVar13 + 4) * (int)*psVar17 - (int)*param_3 * (int)*psVar21 >>
                  0xf);
      param_2[(uint)uVar2 * 2 + 1] =
           (short)((int)*(short *)(iVar13 + 4) * (int)*psVar21 + (int)*param_3 * (int)*psVar17 >>
                  0xf);
      iVar13 = iVar13 + -4;
      puVar19 = puVar20;
      param_3 = param_3 + 2;
    } while (puVar12 + ((int)uVar14 >> 2) != puVar20);
  }
  (**(code **)(param_1 + 0x24))(param_1,param_2);
  if (0 < iVar1) {
    iVar13 = iVar1 * 2;
    psVar21 = (short *)(iVar15 + iVar13);
    local_30 = (short *)(iVar16 + iVar13);
    psVar17 = param_2 + iVar1 * 2;
    psVar18 = (short *)(iVar16 + iVar13);
    local_34 = psVar21;
    do {
      psVar11 = psVar17 + -2;
      sVar9 = param_2[iVar13 + 1];
      sVar5 = *local_34;
      local_30 = local_30 + -1;
      sVar6 = *local_30;
      sVar3 = psVar17[-1];
      psVar21 = psVar21 + -1;
      sVar7 = *psVar21;
      sVar10 = param_2[iVar13];
      sVar8 = *psVar18;
      sVar4 = *psVar11;
      psVar17[-1] = (short)((int)sVar9 * (int)sVar8 + (int)sVar5 * (int)sVar10 >> 0xf);
      *psVar11 = (short)((int)sVar3 * (int)sVar7 - (int)sVar4 * (int)sVar6 >> 0xf);
      param_2[iVar13] = (short)((int)sVar9 * (int)sVar5 - (int)sVar10 * (int)sVar8 >> 0xf);
      param_2[iVar13 + 1] = (short)((int)sVar3 * (int)sVar6 + (int)sVar7 * (int)sVar4 >> 0xf);
      iVar13 = iVar13 + 2;
      psVar17 = psVar11;
      psVar18 = psVar18 + 1;
      local_34 = local_34 + 1;
    } while (psVar11 != param_2);
  }
  return;
}
