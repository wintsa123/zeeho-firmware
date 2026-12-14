// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003be20，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00039f08
// 地址：0x39f08
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00039f08(int param_1,int *param_2,int param_3,int param_4)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  short *psVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int local_64;
  short *local_60;
  int *local_48;
  undefined4 *local_44;

  iVar13 = *(int *)(param_1 + 0x1cc);
  iVar16 = *(int *)(param_1 + 0x78);
  iVar14 = *(int *)(param_1 + 0x70);
  iVar3 = *(int *)(param_1 + 0x144);
  if (0 < param_4) {
    local_44 = (undefined4 *)(param_3 + -4);
    local_48 = param_2;
    do {
      local_44 = local_44 + 1;
      FUN_0003be20(*local_44,iVar14);
      if (iVar16 < 1) {
        iVar17 = *(int *)(iVar13 + 0x54);
      }
      else {
        local_64 = 0;
        iVar17 = *(int *)(iVar13 + 0x54);
        do {
          pcVar4 = (char *)*local_44;
          pbVar15 = (byte *)(*local_48 + local_64);
          if (iVar17 == 0) {
            iVar22 = 2;
            iVar19 = 1;
            local_60 = *(short **)(iVar13 + 0x44 + local_64 * 4);
            iVar23 = iVar16;
          }
          else {
            iVar22 = -2;
            iVar19 = -1;
            pbVar15 = pbVar15 + (iVar14 + -1) * iVar16;
            pcVar4 = pcVar4 + iVar14 + -1;
            local_60 = (short *)(*(int *)(iVar13 + 0x44 + local_64 * 4) + (iVar14 + 1) * 2);
            iVar23 = -iVar16;
          }
          iVar8 = *(int *)(*(int *)(iVar13 + 0x18) + local_64 * 4);
          iVar20 = *(int *)(*(int *)(iVar13 + 0x10) + local_64 * 4);
          if (iVar14 == 0) {
            sVar7 = 0;
          }
          else {
            iVar17 = 0;
            if (iVar19 == 1) {
              iVar19 = 0;
              pcVar5 = pcVar4;
              iVar12 = 0;
              psVar18 = local_60;
              do {
                bVar1 = *pbVar15;
                pbVar15 = pbVar15 + iVar23;
                uVar9 = (uint)*(byte *)(iVar3 + (iVar19 + *(short *)((int)psVar18 + iVar22) + 8 >> 4
                                                ) + (uint)bVar1);
                bVar1 = *(byte *)(iVar8 + uVar9);
                pcVar6 = pcVar5 + 1;
                *pcVar5 = *pcVar5 + bVar1;
                iVar10 = uVar9 - *(byte *)(iVar20 + (uint)bVar1);
                sVar2 = (short)iVar17;
                iVar19 = iVar10 * 7;
                iVar17 = iVar10 * 5 + iVar12;
                sVar7 = (short)iVar17;
                *psVar18 = (short)iVar10 * 3 + sVar2;
                pcVar5 = pcVar6;
                iVar12 = iVar10;
                psVar18 = (short *)((int)psVar18 + iVar22);
              } while (pcVar6 != pcVar4 + iVar14);
            }
            else {
              iVar12 = 0;
              iVar10 = 0;
              psVar18 = local_60;
              iVar21 = iVar14;
              do {
                bVar1 = *pbVar15;
                iVar21 = iVar21 + -1;
                pbVar15 = pbVar15 + iVar23;
                uVar9 = (uint)*(byte *)(iVar3 + (iVar12 + *(short *)((int)psVar18 + iVar22) + 8 >> 4
                                                ) + (uint)bVar1);
                bVar1 = *(byte *)(iVar8 + uVar9);
                *pcVar4 = *pcVar4 + bVar1;
                pcVar4 = pcVar4 + iVar19;
                iVar11 = uVar9 - *(byte *)(iVar20 + (uint)bVar1);
                sVar2 = (short)iVar17;
                iVar12 = iVar11 * 7;
                iVar17 = iVar11 * 5 + iVar10;
                sVar7 = (short)iVar17;
                *psVar18 = (short)iVar11 * 3 + sVar2;
                iVar10 = iVar11;
                psVar18 = (short *)((int)psVar18 + iVar22);
              } while (iVar21 != 0);
            }
            local_60 = (short *)(iVar22 * iVar14 + (int)local_60);
            iVar17 = *(int *)(iVar13 + 0x54);
          }
          *local_60 = sVar7;
          local_64 = local_64 + 1;
        } while (iVar16 != local_64);
      }
      *(uint *)(iVar13 + 0x54) = (uint)(iVar17 == 0);
      local_48 = local_48 + 1;
    } while (param_2 + param_4 != local_48);
  }
  return;
}
