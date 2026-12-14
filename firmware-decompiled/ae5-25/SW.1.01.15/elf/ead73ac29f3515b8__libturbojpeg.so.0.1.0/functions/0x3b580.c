// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003ad14，操作全局量 LAB_0003b798、LAB_0003b628，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003b580
// 地址：0x3b580
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0003b580(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  undefined1 *puVar26;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_74;
  int local_70;
  short *local_4c;
  undefined4 *local_48;
  undefined4 *local_38;

  iVar18 = *(int *)(param_1 + 0x1cc);
  piVar1 = *(int **)(param_1 + 0x88);
  iVar13 = *(int *)(iVar18 + 0x18);
  iVar19 = *(int *)(param_1 + 0x70);
  iVar14 = *(int *)(iVar18 + 0x28);
  iVar15 = *piVar1;
  iVar16 = piVar1[1];
  iVar2 = piVar1[2];
  iVar3 = *(int *)(param_1 + 0x144);
  if (0 < param_4) {
    local_38 = (undefined4 *)(param_3 + -4);
    local_48 = param_2;
    do {
      puVar5 = local_48 + 1;
      pbVar17 = (byte *)*local_48;
      local_38 = local_38 + 1;
      puVar26 = (undefined1 *)*local_38;
      if (*(int *)(iVar18 + 0x24) == 0) {
        local_4c = *(short **)(iVar18 + 0x20);
        local_7c = 6;
        local_74 = 3;
        iVar8 = 10;
        iVar6 = 8;
        local_70 = 1;
        *(undefined4 *)(iVar18 + 0x24) = 1;
        if (iVar19 == 0) goto LAB_0003b798;
LAB_0003b628:
        iVar10 = 0;
        iVar7 = 0;
        iVar9 = 0;
        local_90 = 0;
        local_98 = 0;
        local_94 = 0;
        local_84 = 0;
        local_80 = 0;
        local_88 = 0;
        psVar11 = local_4c;
        local_8c = iVar19;
        do {
          psVar12 = (short *)((int)psVar11 + local_7c);
          uVar23 = (uint)*(byte *)(*(int *)(iVar14 + (iVar9 + *(short *)((int)psVar12 +
                                                                        (iVar6 - local_7c)) + 8 >> 4
                                                     ) * 4) + iVar3 + (uint)pbVar17[1]);
          uVar25 = (uint)*(byte *)(iVar3 + *(int *)(iVar14 + (iVar10 + *psVar12 + 8 >> 4) * 4) +
                                  (uint)*pbVar17);
          uVar21 = (uint)*(byte *)(*(int *)(iVar14 + (*(short *)((int)psVar12 + (iVar8 - local_7c))
                                                      + iVar7 + 8 >> 4) * 4) + iVar3 +
                                  (uint)pbVar17[2]);
          pbVar17 = pbVar17 + local_74;
          iVar9 = *(int *)(iVar13 + ((int)uVar25 >> 3) * 4);
          iVar7 = ((int)uVar23 >> 2) * 0x40 + ((int)uVar21 >> 3) * 2;
          uVar4 = (uint)*(ushort *)(iVar9 + iVar7);
          if (uVar4 == 0) {
            FUN_0003ad14(param_1);
            uVar4 = (uint)*(ushort *)(iVar9 + iVar7);
          }
          iVar9 = uVar4 - 1;
          *puVar26 = (char)iVar9;
          puVar26 = puVar26 + local_70;
          iVar24 = uVar25 - *(byte *)(iVar15 + iVar9);
          iVar22 = uVar23 - *(byte *)(iVar16 + iVar9);
          iVar20 = uVar21 - *(byte *)(iVar2 + iVar9);
          *psVar11 = (short)iVar24 * 3 + (short)local_98;
          psVar11[1] = (short)iVar22 * 3 + (short)local_94;
          psVar11[2] = (short)iVar20 * 3 + (short)local_90;
          local_94 = local_84 + iVar22 * 5;
          local_98 = local_88 + iVar24 * 5;
          local_8c = local_8c + -1;
          iVar9 = iVar22 * 7;
          local_90 = local_80 + iVar20 * 5;
          iVar7 = iVar20 * 7;
          iVar10 = iVar24 * 7;
          psVar11 = psVar12;
          local_88 = iVar24;
          local_84 = iVar22;
          local_80 = iVar20;
        } while (local_8c != 0);
        local_4c = (short *)(local_7c * iVar19 + (int)local_4c);
      }
      else {
        puVar26 = puVar26 + iVar19 + -1;
        local_4c = (short *)(*(int *)(iVar18 + 0x20) + iVar19 * 6 + 6);
        local_70 = -1;
        local_7c = -6;
        local_74 = -3;
        *(undefined4 *)(iVar18 + 0x24) = 0;
        pbVar17 = pbVar17 + iVar19 * 3 + -3;
        iVar8 = -2;
        iVar6 = -4;
        if (iVar19 != 0) goto LAB_0003b628;
LAB_0003b798:
        local_94._0_2_ = (short)iVar19;
        local_90._0_2_ = (short)local_94;
        local_98._0_2_ = (short)local_94;
      }
      local_4c[1] = (short)local_94;
      local_4c[2] = (short)local_90;
      *local_4c = (short)local_98;
      local_48 = puVar5;
    } while (puVar5 != param_2 + param_4);
  }
  return;
}
