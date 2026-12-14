// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a3338、FUN_000a1b60、FUN_000a1444、FUN_000a4130、FUN_000a1578，操作全局量 DAT_000d0438、DAT_000cfc20，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000a21c0
// 地址：0xa21c0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a21c0(int param_1,int *param_2,int *param_3)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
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
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  short *psVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  short *psVar34;
  undefined *local_d0;
  int local_88 [12];
  int local_58 [6];
  int local_40 [5];
  int local_2c;

  if (param_1 == 0x20) {
    FUN_000a3338();
    *param_3 = *param_3 + 4;
    return;
  }
  if (0x80 < param_1) {
    if (param_1 == 0x180) {
      FUN_000a1b60();
      *param_3 = *param_3 + 9;
      return;
    }
    if (param_1 < 0x181) {
      if (param_1 == 0xf0) {
        FUN_000a1444();
        *param_3 = *param_3 + 8;
        return;
      }
      if (param_1 == 0x100) {
        FUN_000a4130(param_2,8,&DAT_000d0438,0x200);
        *param_3 = *param_3 + 7;
        return;
      }
      if (param_1 == 0xc0) {
        FUN_000a1578();
        *param_3 = *param_3 + 8;
        return;
      }
      return;
    }
    if (param_1 == 0x1e0) {
      FUN_000a1ef8();
      *param_3 = *param_3 + 9;
      return;
    }
    if (param_1 == 0x200) {
      FUN_000a4130(param_2,9,&DAT_000d0438);
      *param_3 = *param_3 + 8;
      return;
    }
    return;
  }
  if (param_1 < 2) {
    return;
  }
  switch(param_1) {
  case 2:
    iVar29 = *param_2;
    iVar6 = param_2[1];
    iVar15 = *param_3;
    *param_2 = param_2[2] + iVar29 >> 1;
    param_2[2] = iVar29 - param_2[2] >> 1;
    param_2[1] = param_2[3] + iVar6 >> 1;
    param_2[3] = iVar6 - param_2[3] >> 1;
    *param_3 = iVar15 + 1;
    break;
  case 3:
    iVar6 = param_2[2] + param_2[4];
    iVar26 = (*param_2 >> 1) - (iVar6 >> 2);
    iVar12 = param_2[3] + param_2[5];
    iVar15 = (int)((ulonglong)((longlong)(param_2[2] - param_2[4]) * -0x6eda) >> 0x10);
    iVar29 = (int)((ulonglong)((longlong)(param_2[3] - param_2[5]) * -0x6eda) >> 0x10);
    iVar30 = *param_3;
    *param_2 = (*param_2 >> 1) + (iVar6 >> 1);
    param_2[2] = iVar26 - iVar29;
    iVar6 = (param_2[1] >> 1) - (iVar12 >> 2);
    param_2[4] = iVar29 + iVar26;
    param_2[1] = (param_2[1] >> 1) + (iVar12 >> 1);
    param_2[3] = iVar6 + iVar15;
    param_2[5] = iVar6 - iVar15;
    *param_3 = iVar30 + 1;
    break;
  case 4:
    iVar15 = *param_2 + param_2[4] >> 1;
    iVar31 = iVar15 - param_2[4];
    iVar12 = param_2[3] + param_2[7] >> 1;
    iVar23 = param_2[2] + param_2[6] >> 1;
    iVar26 = iVar12 - param_2[7];
    iVar4 = iVar23 - param_2[6];
    iVar6 = param_2[5] + param_2[1] >> 1;
    param_2[6] = iVar31 - iVar26;
    iVar29 = iVar6 - param_2[5];
    iVar30 = *param_3;
    param_2[2] = iVar31 + iVar26;
    param_2[3] = iVar29 - iVar4;
    param_2[7] = iVar29 + iVar4;
    *param_2 = iVar15 + iVar23;
    param_2[4] = iVar15 - iVar23;
    param_2[1] = iVar6 + iVar12;
    param_2[5] = iVar6 - iVar12;
    *param_3 = iVar30 + 1;
    break;
  case 5:
    iVar30 = param_2[2] + param_2[8] >> 1;
    iVar4 = param_2[2] - param_2[8] >> 1;
    iVar15 = param_2[4] + param_2[6] >> 1;
    iVar29 = param_2[3] + param_2[9] >> 1;
    iVar23 = param_2[5] + param_2[7] >> 1;
    iVar12 = iVar30 + iVar15;
    iVar6 = iVar29 + iVar23;
    iVar13 = iVar6 + (param_2[1] >> 1);
    iVar26 = param_2[3] - param_2[9] >> 1;
    iVar31 = iVar13 + (int)((ulonglong)((longlong)iVar6 * -0x5000) >> 0x10) * 4;
    iVar11 = param_2[4] - param_2[6] >> 1;
    iVar19 = iVar12 + (*param_2 >> 1);
    iVar6 = param_2[5] - param_2[7] >> 1;
    iVar12 = iVar19 + (int)((ulonglong)((longlong)iVar12 * -0x5000) >> 0x10) * 4;
    iVar15 = (int)((ulonglong)((longlong)(iVar30 - iVar15) * 0x478e) >> 0x10);
    *param_2 = iVar19;
    iVar10 = iVar12 + iVar15 * -2;
    iVar29 = (int)((ulonglong)((longlong)(iVar29 - iVar23) * 0x478e) >> 0x10);
    iVar30 = (int)((ulonglong)((longlong)(iVar26 + iVar6) * 0x79bc) >> 0x10) * 2;
    iVar9 = *param_3;
    iVar19 = (int)((ulonglong)((longlong)(iVar4 + iVar11) * 0x79bc) >> 0x10) * 2;
    iVar12 = iVar15 * 2 + iVar12;
    param_2[1] = iVar13;
    iVar15 = iVar30 + (int)((ulonglong)((longlong)iVar6 * -0x2e80) >> 0x10) * 2;
    iVar23 = iVar19 + (int)((ulonglong)((longlong)iVar11 * -0x2e80) >> 0x10) * 2;
    iVar30 = iVar30 + (int)((ulonglong)((longlong)iVar26 * -0x627c) >> 0x10) * 4;
    iVar6 = iVar31 + iVar29 * 2;
    iVar31 = iVar31 + iVar29 * -2;
    iVar19 = iVar19 + (int)((ulonglong)((longlong)iVar4 * -0x627c) >> 0x10) * 4;
    param_2[2] = iVar12 + iVar15;
    param_2[8] = iVar12 - iVar15;
    param_2[4] = iVar10 - iVar30;
    param_2[6] = iVar30 + iVar10;
    param_2[3] = iVar6 - iVar23;
    param_2[9] = iVar23 + iVar6;
    param_2[5] = iVar19 + iVar31;
    param_2[7] = iVar31 - iVar19;
    *param_3 = iVar9 + 1;
    break;
  case 6:
    piVar8 = local_88;
    piVar5 = local_88;
    piVar3 = param_2 + 2;
    do {
      piVar5 = piVar5 + 4;
      iVar15 = piVar3[4];
      piVar7 = piVar3 + 2;
      iVar6 = piVar3[-2];
      iVar26 = piVar3[-1];
      iVar29 = piVar3[5];
      piVar5[-4] = iVar6 + iVar15 >> 1;
      piVar5[-2] = iVar6 - iVar15 >> 1;
      piVar5[-3] = iVar26 + iVar29 >> 1;
      piVar5[-1] = iVar26 - iVar29 >> 1;
      piVar3 = piVar7;
    } while (param_2 + 8 != piVar7);
    local_88[1] = local_88[1] >> 2;
    local_88[0] = local_88[0] >> 2;
    local_88[2] = local_88[2] >> 2;
    local_88[3] = local_88[3] >> 2;
    psVar28 = &DAT_000cfc20;
    psVar34 = &DAT_000cfc10;
    do {
      iVar15 = piVar8[6];
      sVar1 = *psVar28;
      sVar2 = *psVar34;
      piVar8[4] = piVar8[4] >> 2;
      piVar8[5] = piVar8[5] >> 2;
      piVar8[6] = (int)((uint6)((int6)(iVar15 >> 1) * (int6)sVar1 +
                               (int6)(int)((ulonglong)((longlong)(piVar8[7] >> 1) * (longlong)sVar2)
                                          >> 0x10) * 0x10000) >> 0x10);
      piVar8[7] = (int)((uint6)((int6)(piVar8[7] >> 1) * (int6)sVar1 +
                               (int6)-(int)((ulonglong)((longlong)(iVar15 >> 1) * (longlong)sVar2)
                                           >> 0x10) * 0x10000) >> 0x10);
      piVar8 = piVar8 + 4;
      psVar28 = psVar28 + 1;
      psVar34 = psVar34 + 1;
    } while (local_88 + 8 != piVar8);
    piVar5 = param_2 + 2;
    piVar3 = local_88 + 2;
    do {
      piVar8 = piVar3 + 2;
      iVar23 = *piVar8 + piVar3[6];
      iVar6 = piVar3[-2];
      iVar30 = piVar3[3] + piVar3[7];
      iVar12 = (piVar3[-1] >> 1) - (iVar30 >> 2);
      iVar26 = (iVar6 >> 1) - (iVar23 >> 2);
      iVar15 = (int)((ulonglong)((longlong)(*piVar8 - piVar3[6]) * -0x6eda) >> 0x10);
      iVar29 = (int)((ulonglong)((longlong)(piVar3[3] - piVar3[7]) * -0x6eda) >> 0x10);
      piVar5[-1] = (piVar3[-1] >> 1) + (iVar30 >> 1);
      piVar5[-2] = (iVar6 >> 1) + (iVar23 >> 1);
      piVar5[3] = iVar12 + iVar15;
      piVar5[7] = iVar12 - iVar15;
      piVar5[2] = iVar26 - iVar29;
      piVar5[6] = iVar29 + iVar26;
      piVar5 = piVar5 + 2;
      piVar3 = piVar8;
    } while (local_88 + 6 != piVar8);
    goto LAB_000a240e;
  case 8:
    iVar30 = *param_2 + param_2[8] >> 1;
    iVar10 = param_2[5] + param_2[0xd] >> 1;
    iVar23 = param_2[4] + param_2[0xc] >> 1;
    iVar6 = iVar30 - param_2[8];
    iVar21 = param_2[7] + param_2[0xf] >> 1;
    iVar29 = iVar10 - param_2[0xd];
    iVar12 = param_2[2] + param_2[10] >> 1;
    iVar13 = param_2[0xe] + param_2[6] >> 1;
    iVar31 = param_2[0xb] + param_2[3] >> 1;
    iVar15 = iVar6 + iVar29 >> 1;
    iVar11 = iVar23 - param_2[0xc];
    iVar29 = iVar6 - iVar29 >> 1;
    iVar4 = param_2[1] + param_2[9] >> 1;
    iVar26 = iVar4 - param_2[9];
    iVar19 = (iVar12 - param_2[10]) + (iVar21 - param_2[0xf]);
    iVar16 = (iVar12 - param_2[10]) - (iVar21 - param_2[0xf]);
    iVar17 = (iVar31 - param_2[0xb]) - (iVar13 - param_2[0xe]);
    iVar18 = (iVar31 - param_2[0xb]) + (iVar13 - param_2[0xe]);
    iVar6 = iVar26 - iVar11 >> 1;
    iVar26 = iVar11 + iVar26 >> 1;
    iVar11 = iVar30 - iVar23 >> 1;
    iVar14 = iVar30 + iVar23 >> 1;
    iVar23 = iVar12 - iVar13 >> 1;
    iVar30 = iVar12 + iVar13 >> 1;
    iVar9 = iVar31 + iVar21 >> 1;
    iVar12 = iVar31 - iVar21 >> 1;
    iVar13 = iVar4 - iVar10 >> 1;
    iVar10 = iVar4 + iVar10 >> 1;
    iVar4 = (int)((uint6)((int6)iVar17 * 0x5a82 +
                         (int6)-(int)((ulonglong)((longlong)iVar19 * 0x5a82) >> 0x10) * 0x10000) >>
                 0x10);
    iVar19 = (int)((uint6)((int6)iVar19 * 0x5a82 +
                          (int6)(int)((ulonglong)((longlong)iVar17 * 0x5a82) >> 0x10) * 0x10000) >>
                  0x10);
    iVar31 = (int)((uint6)((int6)iVar18 * 0x5a82 +
                          (int6)-(int)((ulonglong)((longlong)iVar16 * 0x5a82) >> 0x10) * 0x10000) >>
                  0x10);
    iVar21 = (int)((uint6)((int6)iVar16 * 0x5a82 +
                          (int6)(int)((ulonglong)((longlong)iVar18 * 0x5a82) >> 0x10) * 0x10000) >>
                  0x10);
    param_2[2] = iVar15 + iVar19;
    param_2[10] = iVar15 - iVar19;
    param_2[0xb] = iVar6 - iVar4;
    param_2[6] = iVar29 + iVar31;
    param_2[0xe] = iVar29 - iVar31;
    param_2[7] = iVar26 - iVar21;
    param_2[0xf] = iVar26 + iVar21;
    param_2[8] = iVar14 - iVar30;
    param_2[3] = iVar6 + iVar4;
    *param_2 = iVar14 + iVar30;
    param_2[4] = iVar11 + iVar12;
    param_2[0xc] = iVar11 - iVar12;
    param_2[1] = iVar10 + iVar9;
    param_2[0xd] = iVar13 + iVar23;
    iVar15 = *param_3;
    param_2[9] = iVar10 - iVar9;
    param_2[5] = iVar13 - iVar23;
    *param_3 = iVar15 + 2;
    break;
  case 10:
    iVar29 = (param_2[4] >> 5) + (param_2[0x10] >> 5);
    iVar9 = (param_2[4] >> 5) - (param_2[0x10] >> 5);
    iVar13 = (param_2[5] >> 5) + (param_2[0x11] >> 5);
    iVar15 = (param_2[8] >> 5) + (param_2[0xc] >> 5);
    iVar6 = (param_2[9] >> 5) + (param_2[0xd] >> 5);
    iVar31 = (param_2[0xc] >> 5) - (param_2[8] >> 5);
    iVar26 = iVar15 + iVar29;
    iVar10 = iVar26 + (*param_2 >> 5);
    iVar30 = (param_2[5] >> 5) - (param_2[0x11] >> 5);
    iVar14 = (param_2[0xd] >> 5) - (param_2[9] >> 5);
    iVar23 = (param_2[2] >> 5) + (param_2[0x12] >> 5);
    iVar12 = (param_2[2] >> 5) - (param_2[0x12] >> 5);
    iVar15 = (int)((ulonglong)((longlong)(iVar15 - iVar29) * 0x478e) >> 0x10);
    iVar29 = (param_2[6] >> 5) + (param_2[0xe] >> 5);
    iVar16 = (param_2[0xe] >> 5) - (param_2[6] >> 5);
    iVar25 = (param_2[3] >> 5) + (param_2[0x13] >> 5);
    iVar24 = (param_2[3] >> 5) - (param_2[0x13] >> 5);
    iVar21 = (param_2[7] >> 5) + (param_2[0xf] >> 5);
    iVar32 = (param_2[0xf] >> 5) - (param_2[7] >> 5);
    iVar4 = iVar10 + (int)((ulonglong)((longlong)iVar26 * -0x5000) >> 0x10) * 4;
    iVar26 = iVar23 + iVar29;
    iVar17 = iVar26 + (param_2[10] >> 5);
    iVar29 = (int)((ulonglong)((longlong)(iVar23 - iVar29) * 0x478e) >> 0x10);
    iVar11 = (int)((ulonglong)((longlong)(iVar14 + iVar30) * 0x79bc) >> 0x10) * 2;
    iVar20 = iVar17 + (int)((ulonglong)((longlong)iVar26 * -0x5000) >> 0x10) * 4;
    iVar26 = iVar6 + iVar13;
    iVar18 = iVar26 + (param_2[1] >> 5);
    iVar6 = (int)((ulonglong)((longlong)(iVar6 - iVar13) * 0x478e) >> 0x10);
    iVar13 = iVar18 + (int)((ulonglong)((longlong)iVar26 * -0x5000) >> 0x10) * 4;
    iVar19 = iVar25 + iVar21;
    iVar22 = iVar19 + (param_2[0xb] >> 5);
    iVar23 = iVar4 + iVar15 * -2;
    iVar26 = (int)((ulonglong)((longlong)(iVar25 - iVar21) * 0x478e) >> 0x10);
    iVar21 = iVar22 + (int)((ulonglong)((longlong)iVar19 * -0x5000) >> 0x10) * 4;
    iVar4 = iVar15 * 2 + iVar4;
    iVar25 = (int)((ulonglong)((longlong)(iVar24 + iVar32) * 0x79bc) >> 0x10) * 2;
    iVar32 = iVar25 + (int)((ulonglong)((longlong)iVar32 * -0x2e80) >> 0x10) * 2;
    iVar30 = iVar11 + (int)((ulonglong)((longlong)iVar30 * -0x2e80) >> 0x10) * 2;
    iVar15 = iVar4 + iVar30;
    iVar4 = iVar4 - iVar30;
    iVar19 = iVar29 * 2 + iVar20;
    iVar20 = iVar20 + iVar29 * -2;
    iVar33 = (int)((ulonglong)((longlong)(iVar31 + iVar9) * 0x79bc) >> 0x10) * 2;
    iVar11 = iVar11 + (int)((ulonglong)((longlong)iVar14 * -0x627c) >> 0x10) * 4;
    iVar25 = iVar25 + (int)((ulonglong)((longlong)iVar24 * -0x627c) >> 0x10) * 4;
    iVar24 = (int)((ulonglong)((longlong)(iVar12 + iVar16) * 0x79bc) >> 0x10) * 2;
    iVar9 = iVar33 + (int)((ulonglong)((longlong)iVar9 * -0x2e80) >> 0x10) * 2;
    iVar33 = iVar33 + (int)((ulonglong)((longlong)iVar31 * -0x627c) >> 0x10) * 4;
    iVar30 = iVar13 + iVar6 * -2;
    iVar13 = iVar6 * 2 + iVar13;
    iVar16 = iVar24 + (int)((ulonglong)((longlong)iVar16 * -0x2e80) >> 0x10) * 2;
    iVar24 = iVar24 + (int)((ulonglong)((longlong)iVar12 * -0x627c) >> 0x10) * 4;
    iVar29 = iVar26 * 2 + iVar21;
    iVar21 = iVar21 + iVar26 * -2;
    iVar27 = iVar20 - iVar25;
    iVar20 = iVar20 + iVar25;
    iVar31 = iVar23 - iVar11;
    iVar11 = iVar11 + iVar23;
    iVar6 = iVar19 + iVar32;
    iVar23 = iVar13 - iVar9;
    iVar14 = iVar29 - iVar16;
    iVar26 = iVar33 + iVar30;
    iVar12 = iVar24 + iVar21;
    iVar19 = iVar19 - iVar32;
    param_2[0xe] = iVar15 - iVar6;
    param_2[8] = iVar31 + iVar27;
    param_2[0xf] = iVar23 - iVar14;
    param_2[0x12] = iVar31 - iVar27;
    param_2[5] = iVar23 + iVar14;
    param_2[0x13] = iVar26 - iVar12;
    *param_2 = iVar10 + iVar17;
    param_2[10] = iVar10 - iVar17;
    param_2[1] = iVar18 + iVar22;
    param_2[9] = iVar26 + iVar12;
    iVar9 = iVar9 + iVar13;
    param_2[0xc] = iVar11 + iVar20;
    iVar16 = iVar16 + iVar29;
    param_2[4] = iVar15 + iVar6;
    iVar30 = iVar30 - iVar33;
    param_2[0xb] = iVar18 - iVar22;
    iVar15 = *param_3;
    iVar21 = iVar21 - iVar24;
    param_2[2] = iVar11 - iVar20;
    param_2[0xd] = iVar30 + iVar21;
    param_2[3] = iVar30 - iVar21;
    param_2[0x10] = iVar4 + iVar19;
    param_2[6] = iVar4 - iVar19;
    param_2[0x11] = iVar9 + iVar16;
    param_2[7] = iVar9 - iVar16;
    *param_3 = iVar15 + 5;
    break;
  case 0xc:
    iVar29 = param_2[8] + param_2[0x10];
    iVar26 = (*param_2 >> 1) - (iVar29 >> 2);
    iVar30 = param_2[9] + param_2[0x11];
    iVar15 = (int)((ulonglong)((longlong)(param_2[9] - param_2[0x11]) * -0x6eda) >> 0x10);
    local_88[0] = (*param_2 >> 1) + (iVar29 >> 1) >> 1;
    iVar6 = (param_2[1] >> 1) - (iVar30 >> 2);
    iVar29 = (int)((ulonglong)((longlong)(param_2[8] - param_2[0x10]) * -0x6eda) >> 0x10);
    local_88[4] = iVar26 + iVar15 >> 1;
    local_88[2] = iVar26 - iVar15 >> 1;
    local_88[3] = iVar29 + iVar6 >> 1;
    local_88[1] = (param_2[1] >> 1) + (iVar30 >> 1) >> 1;
    piVar5 = local_88;
    local_88[5] = iVar6 - iVar29 >> 1;
    local_d0 = &DAT_000cfbe4;
    piVar3 = param_2 + 4;
    psVar28 = &DAT_000cfbf8;
    do {
      piVar8 = piVar3 + 2;
      iVar23 = piVar3[6] + piVar3[0xe];
      iVar6 = piVar3[-2];
      iVar31 = piVar3[7] + piVar3[0xf];
      iVar30 = (piVar3[-1] >> 1) - (iVar31 >> 2);
      iVar26 = (iVar6 >> 1) - (iVar23 >> 2);
      iVar15 = (int)((ulonglong)((longlong)(piVar3[6] - piVar3[0xe]) * -0x6eda) >> 0x10);
      iVar29 = (int)((ulonglong)((longlong)(piVar3[7] - piVar3[0xf]) * -0x6eda) >> 0x10);
      iVar12 = iVar15 + iVar30;
      iVar30 = iVar30 - iVar15;
      iVar15 = iVar26 - iVar29;
      iVar29 = iVar29 + iVar26;
      piVar5[7] = (piVar3[-1] >> 1) + (iVar31 >> 1) >> 1;
      piVar5[6] = (iVar6 >> 1) + (iVar23 >> 1) >> 1;
      sVar1 = *psVar28;
      sVar2 = *(short *)(local_d0 + -4);
      piVar5[8] = (int)((uint6)((int6)iVar15 * (int6)sVar1 +
                               (int6)(int)((ulonglong)((longlong)iVar12 * (longlong)sVar2) >> 0x10)
                               * 0x10000) >> 0x10);
      piVar5[9] = (int)((uint6)((int6)iVar12 * (int6)sVar1 +
                               (int6)-(int)((ulonglong)((longlong)iVar15 * (longlong)sVar2) >> 0x10)
                               * 0x10000) >> 0x10);
      sVar1 = psVar28[1];
      sVar2 = *(short *)(local_d0 + -2);
      piVar5[10] = (int)((uint6)((int6)iVar29 * (int6)sVar1 +
                                (int6)(int)((ulonglong)((longlong)iVar30 * (longlong)sVar2) >> 0x10)
                                * 0x10000) >> 0x10);
      piVar5[0xb] = (int)((uint6)((int6)iVar30 * (int6)sVar1 +
                                 (int6)-(int)((ulonglong)((longlong)iVar29 * (longlong)sVar2) >>
                                             0x10) * 0x10000) >> 0x10);
      piVar5 = piVar5 + 6;
      piVar3 = piVar8;
      psVar28 = psVar28 + 2;
      local_d0 = local_d0 + 4;
    } while (param_2 + 8 != piVar8);
    piVar5 = local_88;
    iVar30 = param_2[0xe] + param_2[0x16];
    iVar26 = (param_2[6] >> 1) - (iVar30 >> 2);
    iVar12 = param_2[0xf] + param_2[0x17];
    iVar15 = (int)((ulonglong)((longlong)(param_2[0xe] - param_2[0x16]) * -0x6eda) >> 0x10);
    iVar29 = (int)((ulonglong)((longlong)(param_2[0xf] - param_2[0x17]) * -0x6eda) >> 0x10);
    iVar6 = (param_2[7] >> 1) - (iVar12 >> 2);
    local_40[0] = (param_2[6] >> 1) + (iVar30 >> 1) >> 1;
    local_40[4] = -(iVar26 + iVar29 >> 1);
    local_40[3] = iVar29 - iVar26 >> 1;
    local_40[1] = (param_2[7] >> 1) + (iVar12 >> 1) >> 1;
    local_40[2] = iVar15 + iVar6 >> 1;
    local_2c = iVar15 - iVar6 >> 1;
    piVar3 = param_2 + 2;
    do {
      piVar5 = piVar5 + 2;
      piVar8 = piVar3 + 2;
      iVar26 = piVar5[0x11] + piVar5[5] >> 1;
      iVar31 = iVar26 - piVar5[0x11];
      iVar29 = piVar5[-2] + piVar5[10] >> 1;
      iVar12 = piVar5[4] + piVar5[0x10] >> 1;
      iVar6 = iVar29 - piVar5[10];
      iVar15 = piVar5[-1] + piVar5[0xb] >> 1;
      iVar23 = iVar12 - piVar5[0x10];
      iVar30 = iVar15 - piVar5[0xb];
      piVar3[0x10] = iVar6 - iVar31;
      piVar3[5] = iVar30 - iVar23;
      piVar3[-2] = iVar29 + iVar12;
      piVar3[4] = iVar6 + iVar31;
      piVar3[0x11] = iVar30 + iVar23;
      piVar3[10] = iVar29 - iVar12;
      piVar3[-1] = iVar15 + iVar26;
      piVar3[0xb] = iVar15 - iVar26;
      piVar3 = piVar8;
    } while (param_2 + 8 != piVar8);
    goto LAB_000a242e;
  case 0xf:
    FUN_000a02e0();
LAB_000a242e:
    *param_3 = *param_3 + 3;
    break;
  case 0x10:
    FUN_000a2e78();
    *param_3 = *param_3 + 3;
    break;
  case 0x14:
    FUN_000a0564();
LAB_000a240e:
    *param_3 = *param_3 + 4;
    break;
  case 0x18:
    FUN_000a0838();
    *param_3 = *param_3 + 6;
    break;
  case 0x30:
    FUN_000a0ea4();
    *param_3 = *param_3 + 6;
    break;
  case 0x3c:
    FUN_000a1294();
    *param_3 = *param_3 + 6;
    break;
  case 0x40:
    FUN_000a4130(param_2,6,&DAT_000d0438,0x200);
    *param_3 = *param_3 + 5;
    break;
  case 0x50:
    FUN_000a18e0();
    *param_3 = *param_3 + 6;
    break;
  case 0x60:
    FUN_000a2030();
    *param_3 = *param_3 + 7;
    break;
  case 0x78:
    FUN_000a0bac();
    *param_3 = *param_3 + 7;
    break;
  case 0x80:
    FUN_000a4130(param_2,7,&DAT_000d0438,0x200);
    *param_3 = *param_3 + 6;
  }
  return;
}
