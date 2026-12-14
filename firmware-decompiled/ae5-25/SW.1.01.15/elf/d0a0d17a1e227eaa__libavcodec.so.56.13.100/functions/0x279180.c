// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00ac5a44、DAT_00ac5a40，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00279180
// 地址：0x279180
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00279180(int param_1,int *param_2,int param_3,uint param_4,int param_5,int param_6)

{
  int *piVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int local_104;
  uint local_fc;
  int local_f4;
  int local_ec;
  int local_d8;
  int iStack_d4;
  int local_c4;
  int local_b4;
  int local_ac;
  int local_a4;
  int local_9c;
  int local_94;
  int local_8c;
  int local_84;
  int iStack_4c;

  if (0 < (int)param_4) {
    param_3 = param_3 + 0x48;
    local_fc = 0;
    piVar3 = (int *)(param_1 + -4);
    do {
      while( true ) {
        iVar16 = *(int *)(param_3 + -0x24) + *(int *)(param_3 + -0x20);
        iVar23 = *(int *)(param_3 + -0x20) + *(int *)(param_3 + -0x1c);
        iVar9 = *(int *)(param_3 + -0x24) + *(int *)(param_3 + -0x28);
        iVar29 = *(int *)(param_3 + -0x40) + *(int *)(param_3 + -0x3c);
        iVar17 = *(int *)(param_3 + -0x48) + *(int *)(param_3 + -0x44);
        iVar11 = iVar17 + iVar29;
        iVar8 = iVar23 + iVar9;
        iVar12 = *(int *)(param_3 + -0x40) + *(int *)(param_3 + -0x44);
        iVar6 = *(int *)(param_3 + -0x28) + *(int *)(param_3 + -0x2c);
        iVar4 = *(int *)(param_3 + -0x2c) + *(int *)(param_3 + -0x30);
        iVar9 = iVar9 + iVar4;
        iVar25 = *(int *)(param_3 + -0x34) + *(int *)(param_3 + -0x38);
        iVar29 = iVar29 + iVar25;
        iVar30 = *(int *)(param_3 + -0xc) + *(int *)(param_3 + -0x10);
        iVar7 = *(int *)(param_3 + -0x18) + *(int *)(param_3 + -0x14);
        iVar18 = iVar30 + iVar7;
        iVar4 = iVar4 + iVar25;
        iVar30 = iVar30 + *(int *)(param_3 + -4) + *(int *)(param_3 + -8);
        iVar7 = iVar7 + iVar23;
        iVar19 = *(int *)(param_3 + -0x38) + *(int *)(param_3 + -0x3c);
        iVar13 = *(int *)(param_3 + -0x14) + *(int *)(param_3 + -0x10);
        iVar26 = (int)((ulonglong)((longlong)(iVar8 - iVar18) * -0x578ea1d2) >> 0x20);
        *(int *)(param_3 + -0x20) = iVar16;
        iVar14 = *(int *)(param_3 + -0x30) + *(int *)(param_3 + -0x34);
        iVar25 = *(int *)(param_3 + -0xc) + *(int *)(param_3 + -8);
        iVar20 = iVar17 + (iVar7 >> 1);
        local_84 = (int)((ulonglong)((longlong)((iVar8 + iVar11) * 2) * 0x7e0e2e32) >> 0x20);
        iVar10 = *(int *)(param_3 + -0x1c);
        *(int *)(param_3 + -0x1c) = iVar8;
        iVar10 = *(int *)(param_3 + -0x18) + iVar10;
        local_c4 = (int)((ulonglong)((longlong)(iVar4 * 2) * 0x6ed9eba1) >> 0x20);
        iVar21 = local_84 + iVar26 + local_c4;
        *(int *)(param_3 + -0x40) = iVar12;
        iVar23 = iVar18;
        if ((int)local_fc < 2 && param_5 != 0) {
          iVar23 = 0;
        }
        *(int *)(param_3 + -0x14) = iVar7;
        *(int *)(param_3 + -0x44) = iVar17;
        local_94 = (int)((ulonglong)((longlong)((iVar29 + iVar9) * 2) * 0x7847d909) >> 0x20);
        local_8c = (int)((ulonglong)((longlong)(iVar9 - iVar30) * -0x2c7434fc) >> 0x20);
        *(int *)(param_3 + -0x10) = iVar13;
        iVar5 = iVar20 + local_94 + local_8c;
        *(int *)(param_3 + -0x18) = iVar10;
        *(int *)(param_3 + -0x30) = iVar14;
        if ((int)local_fc >= 2 || param_5 == 0) {
          iVar23 = param_6;
        }
        *(int *)(param_3 + -0xc) = iVar18;
        *(int *)(param_3 + -8) = iVar25;
        *(int *)(param_3 + -4) = iVar30;
        *(int *)(param_3 + -0x28) = iVar6;
        *(int *)(param_3 + -0x24) = iVar9;
        iVar9 = (iVar9 + iVar30) - iVar29;
        *(int *)(param_3 + -0x38) = iVar19;
        *(int *)(param_3 + -0x2c) = iVar4;
        iVar22 = (((int)(local_fc << 0x1f) >> 0x1f & 4U) + iVar23) * 0xa0;
        *(int *)(param_3 + -0x34) = iVar29;
        *(int *)(param_3 + -0x3c) = iVar11;
        iVar27 = *(int *)(param_3 + -0x48) + (iVar10 >> 1);
        local_a4 = (int)((ulonglong)((longlong)((iVar12 + iVar16) * 2) * 0x7e0e2e32) >> 0x20);
        iVar28 = (int)((ulonglong)((longlong)((iVar6 + iVar19) * 2) * 0x7847d909) >> 0x20);
        local_9c = (int)((ulonglong)((longlong)(iVar16 - iVar13) * -0x578ea1d2) >> 0x20);
        local_ac = (int)((ulonglong)((longlong)(iVar6 - iVar25) * -0x2c7434fc) >> 0x20);
        iVar4 = iVar27 + iVar28 + local_ac;
        iVar15 = (iVar25 + iVar6) - iVar19;
        iVar10 = *(int *)(param_3 + -0x48) - iVar10;
        local_ec = (int)((ulonglong)((longlong)(iVar14 * 2) * 0x6ed9eba1) >> 0x20);
        iVar23 = local_9c + local_a4 + local_ec;
        iVar6 = iVar4 + iVar23;
        iVar4 = iVar4 - iVar23;
        iVar14 = (int)((ulonglong)((longlong)((iVar5 + iVar21) * 2) * 0x403e958f) >> 0x20);
        iVar23 = iVar6 - iVar14;
        iVar14 = iVar14 + iVar6;
        piVar3[0x121] =
             param_2[0x24] +
             (int)((ulonglong)((longlong)iVar23 * (longlong)*(int *)(&DAT_00ac5a44 + iVar22)) >>
                  0x20);
        local_f4 = (int)((ulonglong)((longlong)((iVar18 + iVar11) * 2) * -0x5246dd49) >> 0x20);
        piVar3[0x101] =
             param_2[0x20] +
             (int)((ulonglong)((longlong)iVar23 * (longlong)*(int *)(&DAT_00ac5a40 + iVar22)) >>
                  0x20);
        local_d8 = (int)((longlong)(iVar5 - iVar21) * 0x2de5151 >> 0x17);
        iVar23 = iVar4 - local_d8;
        local_d8 = local_d8 + iVar4;
        iVar6 = (iVar17 - iVar7) - (iVar9 >> 1);
        iVar21 = (iVar26 - local_f4) - local_c4;
        local_c4 = (local_f4 + local_84) - local_c4;
        param_2[0x24] =
             (int)((ulonglong)((longlong)iVar14 * (longlong)*(int *)(&DAT_00ac5a94 + iVar22)) >>
                  0x20);
        iVar29 = (int)((ulonglong)((longlong)((iVar30 + iVar29) * 2) * -0x620dbe8b) >> 0x20);
        iVar4 = (iVar20 - local_94) - iVar29;
        local_8c = (iVar29 + iVar20) - local_8c;
        iStack_4c = (int)((ulonglong)((longlong)(((iVar8 + iVar18) - iVar11) * 2) * -0x6ed9eba1) >>
                         0x20);
        param_2[0x20] =
             (int)((ulonglong)((longlong)iVar14 * (longlong)*(int *)(&DAT_00ac5a90 + iVar22)) >>
                  0x20);
        iVar29 = (int)((ulonglong)((longlong)((iVar12 + iVar13) * 2) * -0x5246dd49) >> 0x20);
        iVar18 = (local_9c - iVar29) - local_ec;
        iVar8 = iVar10 - (iVar15 >> 1);
        piVar3[0x221] =
             param_2[0x44] +
             (int)((ulonglong)((longlong)iVar23 * (longlong)*(int *)(&DAT_00ac5a64 + iVar22)) >>
                  0x20);
        local_104 = (int)((ulonglong)((longlong)(((iVar16 + iVar13) - iVar12) * 2) * -0x6ed9eba1) >>
                         0x20);
        local_ec = (iVar29 + local_a4) - local_ec;
        piVar1 = piVar3 + 1;
        *piVar1 = *param_2 +
                  (int)((ulonglong)((longlong)iVar23 * (longlong)*(int *)(&DAT_00ac5a20 + iVar22))
                       >> 0x20);
        iVar23 = iVar8 - local_104;
        iVar8 = iVar8 + local_104;
        lVar2 = (longlong)(iVar6 - iStack_4c) * 0xf746ea;
        iStack_d4 = (int)((ulonglong)((longlong)((iVar6 + iStack_4c) * 2) * 0x4241f706) >> 0x20);
        iVar6 = iVar8 - iStack_d4;
        iVar8 = iVar8 + iStack_d4;
        uVar24 = (uint)lVar2 >> 0x17 | (int)((ulonglong)lVar2 >> 0x20) << 9;
        iVar14 = iVar23 - uVar24;
        iVar23 = iVar23 + uVar24;
        iVar13 = (int)((ulonglong)((longlong)((iVar25 + iVar19) * 2) * -0x620dbe8b) >> 0x20);
        param_2[0x44] =
             (int)((ulonglong)((longlong)local_d8 * (longlong)*(int *)(&DAT_00ac5ab4 + iVar22)) >>
                  0x20);
        iVar29 = (iVar27 - iVar28) - iVar13;
        iVar11 = iVar29 + iVar18;
        iVar25 = (int)((ulonglong)((longlong)((iVar4 + iVar21) * 2) * 0x469dbe6b) >> 0x20);
        iVar12 = iVar11 - iVar25;
        iVar11 = iVar11 + iVar25;
        iVar29 = iVar29 - iVar18;
        lVar2 = (longlong)(iVar4 - iVar21) * 0x976fd9;
        local_b4 = (int)((ulonglong)
                         ((longlong)local_d8 * (longlong)*(int *)(&DAT_00ac5a70 + iVar22)) >> 0x20);
        local_ac = (iVar27 + iVar13) - local_ac;
        *param_2 = local_b4;
        iVar13 = local_ac + local_ec;
        uVar24 = (uint)lVar2 >> 0x17 | (int)((ulonglong)lVar2 >> 0x20) << 9;
        iVar16 = iVar29 - uVar24;
        iVar29 = iVar29 + uVar24;
        iVar25 = (int)((ulonglong)((longlong)((local_8c + local_c4) * 2) * 0x4e212bbe) >> 0x20);
        piVar3[0x141] =
             param_2[0x28] +
             (int)((ulonglong)((longlong)iVar6 * (longlong)*(int *)(&DAT_00ac5a48 + iVar22)) >> 0x20
                  );
        iVar4 = iVar13 - iVar25;
        iVar13 = iVar13 + iVar25;
        local_ac = local_ac - local_ec;
        lVar2 = (longlong)(local_8c - local_c4) * 0x6f94a2;
        piVar3[0xe1] = param_2[0x1c] +
                       (int)((ulonglong)
                             ((longlong)iVar6 * (longlong)*(int *)(&DAT_00ac5a3c + iVar22)) >> 0x20)
        ;
        uVar24 = (uint)lVar2 >> 0x17 | (int)((ulonglong)lVar2 >> 0x20) << 9;
        iVar25 = local_ac - uVar24;
        local_ac = uVar24 + local_ac;
        iVar7 = (int)((ulonglong)((longlong)((iVar9 + (iVar17 - iVar7)) * 2) * 0x5a82799a) >> 0x20);
        iVar15 = iVar15 + iVar10;
        iVar6 = iVar15 - iVar7;
        iVar15 = iVar15 + iVar7;
        param_2[0x28] =
             (int)((ulonglong)((longlong)iVar8 * (longlong)*(int *)(&DAT_00ac5a98 + iVar22)) >> 0x20
                  );
        param_2[0x1c] =
             (int)((ulonglong)((longlong)iVar8 * (longlong)*(int *)(&DAT_00ac5a8c + iVar22)) >> 0x20
                  );
        piVar3[0x201] =
             param_2[0x40] +
             (int)((ulonglong)((longlong)iVar14 * (longlong)*(int *)(&DAT_00ac5a60 + iVar22)) >>
                  0x20);
        piVar3[0x21] = param_2[4] +
                       (int)((ulonglong)
                             ((longlong)iVar14 * (longlong)*(int *)(&DAT_00ac5a24 + iVar22)) >> 0x20
                            );
        param_2[0x40] =
             (int)((ulonglong)((longlong)iVar23 * (longlong)*(int *)(&DAT_00ac5ab0 + iVar22)) >>
                  0x20);
        param_2[4] = (int)((ulonglong)
                           ((longlong)iVar23 * (longlong)*(int *)(&DAT_00ac5a74 + iVar22)) >> 0x20);
        piVar3[0x161] =
             param_2[0x2c] +
             (int)((ulonglong)((longlong)iVar12 * (longlong)*(int *)(&DAT_00ac5a4c + iVar22)) >>
                  0x20);
        piVar3[0xc1] = param_2[0x18] +
                       (int)((ulonglong)
                             ((longlong)iVar12 * (longlong)*(int *)(&DAT_00ac5a38 + iVar22)) >> 0x20
                            );
        param_2[0x2c] =
             (int)((ulonglong)((longlong)iVar11 * (longlong)*(int *)(&DAT_00ac5a9c + iVar22)) >>
                  0x20);
        param_2[0x18] =
             (int)((ulonglong)((longlong)iVar11 * (longlong)*(int *)(&DAT_00ac5a88 + iVar22)) >>
                  0x20);
        piVar3[0x1e1] =
             param_2[0x3c] +
             (int)((ulonglong)((longlong)iVar16 * (longlong)*(int *)(&DAT_00ac5a5c + iVar22)) >>
                  0x20);
        piVar3[0x41] = param_2[8] +
                       (int)((ulonglong)
                             ((longlong)iVar16 * (longlong)*(int *)(&DAT_00ac5a28 + iVar22)) >> 0x20
                            );
        param_2[0x3c] =
             (int)((ulonglong)((longlong)iVar29 * (longlong)*(int *)(&DAT_00ac5aac + iVar22)) >>
                  0x20);
        param_2[8] = (int)((ulonglong)
                           ((longlong)iVar29 * (longlong)*(int *)(&DAT_00ac5a78 + iVar22)) >> 0x20);
        piVar3[0x181] =
             param_2[0x30] +
             (int)((ulonglong)((longlong)iVar4 * (longlong)*(int *)(&DAT_00ac5a50 + iVar22)) >> 0x20
                  );
        piVar3[0xa1] = param_2[0x14] +
                       (int)((ulonglong)
                             ((longlong)iVar4 * (longlong)*(int *)(&DAT_00ac5a34 + iVar22)) >> 0x20)
        ;
        param_2[0x30] =
             (int)((ulonglong)((longlong)iVar13 * (longlong)*(int *)(&DAT_00ac5aa0 + iVar22)) >>
                  0x20);
        param_2[0x14] =
             (int)((ulonglong)((longlong)iVar13 * (longlong)*(int *)(&DAT_00ac5a84 + iVar22)) >>
                  0x20);
        piVar3[0x1c1] =
             param_2[0x38] +
             (int)((ulonglong)((longlong)iVar25 * (longlong)*(int *)(&DAT_00ac5a58 + iVar22)) >>
                  0x20);
        piVar3[0x61] = param_2[0xc] +
                       (int)((ulonglong)
                             ((longlong)iVar25 * (longlong)*(int *)(&DAT_00ac5a2c + iVar22)) >> 0x20
                            );
        param_2[0x38] =
             (int)((ulonglong)((longlong)local_ac * (longlong)*(int *)(&DAT_00ac5aa8 + iVar22)) >>
                  0x20);
        param_2[0xc] = (int)((ulonglong)
                             ((longlong)local_ac * (longlong)*(int *)(&DAT_00ac5a7c + iVar22)) >>
                            0x20);
        piVar3[0x1a1] =
             param_2[0x34] +
             (int)((ulonglong)((longlong)iVar6 * (longlong)*(int *)(&DAT_00ac5a54 + iVar22)) >> 0x20
                  );
        piVar3[0x81] = param_2[0x10] +
                       (int)((ulonglong)
                             ((longlong)iVar6 * (longlong)*(int *)(&DAT_00ac5a30 + iVar22)) >> 0x20)
        ;
        lVar2 = (longlong)iVar15 * (longlong)*(int *)(&DAT_00ac5aa4 + iVar22);
        param_1 = (int)lVar2;
        param_2[0x34] = (int)((ulonglong)lVar2 >> 0x20);
        param_2[0x10] =
             (int)((ulonglong)((longlong)iVar15 * (longlong)*(int *)(&DAT_00ac5a80 + iVar22)) >>
                  0x20);
        uVar24 = local_fc & 3;
        local_fc = local_fc + 1;
        piVar3 = piVar1;
        if (uVar24 != 3) break;
        param_2 = param_2 + 0x45;
        param_3 = param_3 + 0x48;
        if (local_fc == param_4) {
          return param_1;
        }
      }
      param_2 = param_2 + 1;
      param_3 = param_3 + 0x48;
    } while (param_4 != local_fc);
  }
  return param_1;
}
