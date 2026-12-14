// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x0023f930。
// 名称：FUN_0023f754
// 地址：0x23f754
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0023f754(int param_1,int param_2,short *param_3)

{
  short *psVar1;
  short *psVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  short *psVar17;
  int iVar18;
  short *psVar19;
  ushort *puVar20;
  short *local_54;
  short *local_50;

  iVar13 = *(int *)(param_1 + 0x18);
  iVar10 = 1 << (*(uint *)(param_1 + 0x14) & 0xff);
  iVar18 = *(int *)(param_1 + 0xc);
  iVar16 = iVar10 >> 3;
  iVar14 = *(int *)(param_1 + 0x1c);
  iVar15 = iVar10 >> 2;
  if (iVar16 < 1) {
                    /* WARNING: Could not recover jumptable at 0x0023f930. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x24))(param_1,iVar18);
    return;
  }
  psVar12 = param_3 + iVar16 * 2;
  puVar20 = (ushort *)(*(int *)(param_1 + 8) + -2);
  psVar19 = (short *)(iVar13 + -2);
  psVar11 = (short *)(iVar14 + -2);
  psVar17 = param_3 + iVar15 * 3;
  do {
    psVar19 = psVar19 + 1;
    psVar11 = psVar11 + 1;
    psVar2 = psVar17 + -1;
    iVar8 = -(int)*psVar2 - (int)param_3[iVar15 * 3] >> 1;
    puVar20 = puVar20 + 1;
    uVar3 = *puVar20;
    iVar9 = (int)psVar2[iVar15 * -2] - (int)param_3[iVar15] >> 1;
    *(short *)(iVar18 + (uint)uVar3 * 4) = (short)(iVar8 * -(int)*psVar19 - iVar9 * *psVar11 >> 0xf)
    ;
    *(short *)(iVar18 + (uint)uVar3 * 4 + 2) = (short)(iVar8 * *psVar11 - *psVar19 * iVar9 >> 0xf);
    iVar8 = (int)*param_3 - (int)psVar2[(iVar10 >> 1) + iVar15 * -3] >> 1;
    psVar1 = param_3 + (iVar10 >> 1);
    param_3 = param_3 + 2;
    uVar3 = puVar20[iVar16];
    iVar9 = -(int)psVar2[iVar10 + iVar15 * -3] - (int)*psVar1 >> 1;
    *(short *)(iVar18 + (uint)uVar3 * 4) =
         (short)(iVar8 * -(int)psVar19[iVar16] - iVar9 * psVar11[iVar16] >> 0xf);
    *(short *)(iVar18 + (uint)uVar3 * 4 + 2) =
         (short)(iVar8 * psVar11[iVar16] - psVar19[iVar16] * iVar9 >> 0xf);
    psVar17 = psVar17 + -2;
  } while (psVar12 != param_3);
  iVar16 = iVar16 * 2;
  (**(code **)(param_1 + 0x24))(param_1,iVar18);
  psVar19 = (short *)(iVar14 + iVar16);
  psVar11 = (short *)(iVar16 + iVar13);
  iVar10 = iVar16;
  local_54 = psVar11;
  local_50 = psVar19;
  do {
    iVar10 = iVar10 + -2;
    psVar19 = psVar19 + -1;
    sVar4 = *psVar19;
    iVar13 = (int)*(short *)(iVar18 + 2 + iVar10 * 2);
    sVar5 = *local_50;
    iVar8 = (int)*(short *)(iVar18 + iVar10 * 2);
    psVar11 = psVar11 + -1;
    sVar6 = *psVar11;
    iVar15 = (int)*(short *)(iVar18 + 2 + iVar16 * 2);
    sVar7 = *local_54;
    iVar14 = (int)*(short *)(iVar18 + iVar16 * 2);
    *(int *)(param_2 + iVar10 * 4) = iVar13 * -(int)sVar4 - sVar6 * iVar8;
    *(int *)(param_2 + 4 + iVar10 * 4) = sVar7 * iVar15 + -(int)sVar5 * iVar14;
    *(int *)(param_2 + iVar16 * 4) = iVar15 * -(int)sVar5 - sVar7 * iVar14;
    *(int *)(param_2 + 4 + iVar16 * 4) = sVar6 * iVar13 + -(int)sVar4 * iVar8;
    iVar16 = iVar16 + 2;
    local_54 = local_54 + 1;
    local_50 = local_50 + 1;
  } while (iVar10 != 0);
  return;
}
