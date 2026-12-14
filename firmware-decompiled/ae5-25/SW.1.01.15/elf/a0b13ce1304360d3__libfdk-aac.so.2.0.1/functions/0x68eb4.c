// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00068eb4
// 地址：0x68eb4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00068eb4(int param_1,undefined4 param_2,short param_3,undefined4 *param_4,undefined4 *param_5,
            int param_6,int param_7)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int *piVar26;
  int *piVar27;
  int *piVar28;
  int *piVar29;
  int iVar30;
  int *piVar31;
  int *piVar32;
  int *local_b8;
  int local_b4;
  short local_b0;
  int *local_a8;
  int *local_a4;
  int *local_a0;
  int *local_9c;
  int *local_98;
  int *local_94;
  int *local_90;
  int *local_8c;
  int *local_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  int *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;

  iVar24 = *(int *)(param_1 + 100);
  cVar1 = *(char *)(*(int *)(param_1 + 0xdc) + *(int *)(param_1 + 0xd8) + -1);
  if (0 < iVar24) {
    local_50 = (undefined4 *)(param_6 + -4);
    piVar26 = *(int **)(param_1 + 0x3a0);
    local_4c = (undefined4 *)(param_7 + -4);
    local_54 = (undefined4 *)(*(int *)(param_1 + 0x3ac) + -4);
    piVar14 = (int *)*param_5;
    local_5c = (undefined4 *)(*(int *)(param_1 + 0x3a4) + -4);
    piVar5 = (int *)*param_4;
    piVar7 = (int *)param_4[1];
    piVar15 = (int *)param_5[1];
    local_58 = (undefined4 *)(*(int *)(param_1 + 0x3a8) + -4);
    local_60 = piVar26;
    do {
      iVar30 = 3;
      piVar16 = local_60 + 1;
      local_5c = local_5c + 1;
      iVar8 = *(int *)*local_5c;
      local_58 = local_58 + 1;
      iVar9 = *(int *)*local_58;
      iVar12 = ((int *)*local_58)[1];
      local_54 = local_54 + 1;
      iVar20 = *(int *)*local_60;
      iVar6 = ((int *)*local_60)[1];
      local_90 = (int *)0x0;
      iVar17 = *(int *)*local_54;
      local_50 = local_50 + 1;
      local_98 = (int *)*local_50;
      local_4c = local_4c + 1;
      local_94 = (int *)*local_4c;
      local_a8 = piVar5;
      local_a4 = piVar14;
      local_a0 = piVar7;
      local_9c = piVar15;
      local_8c = (int *)(param_1 + 0xe4);
      while( true ) {
        iVar21 = *(int *)(iVar9 + (int)local_90 * 4);
        iVar10 = *(int *)(iVar12 + (int)local_90 * 4);
        iVar18 = *(int *)(iVar17 + (int)local_90 * 4);
        local_b8 = local_9c;
        uVar22 = iVar21 + (int)((ulonglong)((longlong)iVar21 * (longlong)param_3) >> 0x10) * -2 +
                 (int)((ulonglong)
                       ((longlong)*(int *)(iVar20 + (int)local_90 * 4) * (longlong)param_3) >> 0x10)
                 * 2;
        uVar19 = iVar18 + (int)((ulonglong)((longlong)iVar18 * (longlong)param_3) >> 0x10) * -2 +
                 (int)((ulonglong)
                       ((longlong)*(int *)(iVar8 + (int)local_90 * 4) * (longlong)param_3) >> 0x10)
                 * 2;
        uVar11 = iVar10 + (int)((ulonglong)((longlong)iVar10 * (longlong)param_3) >> 0x10) * -2 +
                 (int)((ulonglong)
                       ((longlong)*(int *)(iVar6 + (int)local_90 * 4) * (longlong)param_3) >> 0x10)
                 * 2;
        local_8c = local_8c + 1;
        iVar10 = *local_8c;
        uVar13 = LZCOUNT((uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f) |
                         (uVar19 ^ (int)uVar19 >> 0x1f) - ((int)uVar19 >> 0x1f) |
                         (uVar22 ^ (int)uVar22 >> 0x1f) - ((int)uVar22 >> 0x1f)) - 1;
        uVar13 = uVar13 & ~((int)uVar13 >> 0x1f);
        if (3 < (int)uVar13) {
          uVar13 = 4;
        }
        iVar21 = (int)(-uVar19 << (uVar13 & 0xff)) >> 0x10;
        piVar27 = local_a4;
        piVar28 = local_94;
        piVar29 = local_a8;
        iVar18 = iVar30;
        piVar31 = local_a0;
        piVar32 = local_98;
        local_b4 = iVar10;
        do {
          sVar4 = (short)iVar21;
          local_b0 = -sVar4;
          iVar25 = *piVar27;
          iVar30 = iVar18;
          if (0 < iVar18) {
            iVar30 = iVar18 + -1;
          }
          iVar23 = *piVar29;
          sVar2 = (short)((uVar22 << (uVar13 & 0xff)) >> 0x10);
          sVar3 = (short)((uVar11 << (uVar13 & 0xff)) >> 0x10);
          if (0 < iVar18) {
            iVar21 = (int)local_b0;
          }
          iVar18 = *local_b8;
          local_b4 = local_b4 + -1;
          *piVar32 = (int)((uint6)((int6)*piVar31 * (int6)sVar3 +
                                  (int6)(int)((uint6)((int6)iVar23 * (int6)sVar2 +
                                                     (int6)-(int)((ulonglong)
                                                                  ((longlong)iVar25 *
                                                                  (longlong)sVar4) >> 0x10) *
                                                     0x10000) >> 0x10) * 0x10000) >> 0x10) <<
                     (4 - uVar13 & 0xff);
          *piVar28 = (int)((uint6)((int6)iVar18 * (int6)sVar3 +
                                  (int6)(int)((uint6)((int6)iVar25 * (int6)sVar2 +
                                                     (int6)(int)((ulonglong)
                                                                 ((longlong)iVar23 * (longlong)sVar4
                                                                 ) >> 0x10) * 0x10000) >> 0x10) *
                                  0x10000) >> 0x10) << (4 - uVar13 & 0xff);
          piVar27 = piVar27 + 1;
          piVar28 = piVar28 + 1;
          piVar29 = piVar29 + 1;
          iVar18 = iVar30;
          piVar31 = piVar31 + 1;
          piVar32 = piVar32 + 1;
          local_b8 = local_b8 + 1;
        } while (local_b4 != 0);
        local_a8 = local_a8 + iVar10;
        local_a4 = local_a4 + iVar10;
        local_a0 = local_a0 + iVar10;
        local_9c = local_9c + iVar10;
        local_98 = local_98 + iVar10;
        local_94 = local_94 + iVar10;
        if (local_90 != (int *)0x0) break;
        local_90 = (int *)0x1;
      }
      if ('\x01' < cVar1) {
        local_78 = (int *)(iVar9 + 4);
        local_7c = (int *)(iVar8 + 4);
        local_80 = (int *)(iVar17 + 4);
        local_84 = (int *)(iVar6 + 4);
        local_88 = (int *)(iVar12 + 4);
        local_90 = (int *)(iVar20 + 4);
        local_8c = (int *)(param_1 + 0xec);
        do {
          local_78 = local_78 + 1;
          local_80 = local_80 + 1;
          local_88 = local_88 + 1;
          local_90 = local_90 + 1;
          uVar22 = *local_78 +
                   (int)((ulonglong)((longlong)*local_78 * (longlong)param_3) >> 0x10) * -2 +
                   (int)((ulonglong)((longlong)*local_90 * (longlong)param_3) >> 0x10) * 2;
          local_7c = local_7c + 1;
          uVar19 = *local_80 +
                   (int)((ulonglong)((longlong)*local_80 * (longlong)param_3) >> 0x10) * -2 +
                   (int)((ulonglong)((longlong)*local_7c * (longlong)param_3) >> 0x10) * 2;
          local_84 = local_84 + 1;
          uVar11 = *local_88 +
                   (int)((ulonglong)((longlong)*local_88 * (longlong)param_3) >> 0x10) * -2 +
                   (int)((ulonglong)((longlong)*local_84 * (longlong)param_3) >> 0x10) * 2;
          local_8c = local_8c + 1;
          iVar30 = *local_8c;
          uVar13 = LZCOUNT((uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f) |
                           (uVar19 ^ (int)uVar19 >> 0x1f) - ((int)uVar19 >> 0x1f) |
                           (uVar22 ^ (int)uVar22 >> 0x1f) - ((int)uVar22 >> 0x1f)) - 1;
          uVar13 = uVar13 & ~((int)uVar13 >> 0x1f);
          if (3 < (int)uVar13) {
            uVar13 = 4;
          }
          local_b8 = local_a8;
          piVar27 = local_a4;
          piVar28 = local_98;
          piVar29 = local_94;
          piVar31 = local_a0;
          piVar32 = local_9c;
          local_b4 = iVar30;
          do {
            iVar8 = *piVar27;
            iVar6 = *local_b8;
            sVar4 = (short)((uVar19 << (uVar13 & 0xff)) >> 0x10);
            sVar2 = (short)((uVar22 << (uVar13 & 0xff)) >> 0x10);
            iVar9 = *piVar32;
            sVar3 = (short)((uVar11 << (uVar13 & 0xff)) >> 0x10);
            *piVar28 = (int)((uint6)((int6)*piVar31 * (int6)sVar3 +
                                    (int6)(int)((uint6)((int6)iVar6 * (int6)sVar2 +
                                                       (int6)-(int)((ulonglong)
                                                                    ((longlong)iVar8 *
                                                                    (longlong)sVar4) >> 0x10) *
                                                       0x10000) >> 0x10) * 0x10000) >> 0x10) <<
                       (4 - uVar13 & 0xff);
            *piVar29 = (int)((uint6)((int6)iVar9 * (int6)sVar3 +
                                    (int6)(int)((uint6)((int6)iVar8 * (int6)sVar2 +
                                                       (int6)(int)((ulonglong)
                                                                   ((longlong)iVar6 *
                                                                   (longlong)sVar4) >> 0x10) *
                                                       0x10000) >> 0x10) * 0x10000) >> 0x10) <<
                       (4 - uVar13 & 0xff);
            local_b4 = local_b4 + -1;
            piVar27 = piVar27 + 1;
            piVar28 = piVar28 + 1;
            piVar29 = piVar29 + 1;
            piVar31 = piVar31 + 1;
            piVar32 = piVar32 + 1;
            local_b8 = local_b8 + 1;
          } while (local_b4 != 0);
          local_a8 = local_a8 + iVar30;
          local_a4 = local_a4 + iVar30;
          local_a0 = local_a0 + iVar30;
          local_9c = local_9c + iVar30;
          local_98 = local_98 + iVar30;
          local_94 = local_94 + iVar30;
        } while (local_90 != (int *)((short)cVar1 * 4 + iVar20));
      }
      local_60 = piVar16;
    } while (piVar16 != piVar26 + iVar24);
  }
  return 0;
}
