// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0009fe3c、FUN_0009f8b4、FUN_000a0078、memmove，操作全局量 LAB_000a7400、LAB_000a7542，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a72e4
// 地址：0xa72e4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a72e4(undefined4 *param_1,int *param_2,int *param_3,short *param_4,int param_5,
                 int *param_6)

{
  short *psVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  byte bVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  short *psVar17;
  short *psVar16;
  int iVar18;
  int *piVar19;
  short *psVar20;
  int *piVar21;
  int iVar22;
  int *piVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  short *psVar27;
  int *piVar28;
  short sVar29;
  int iVar30;
  short sVar31;
  short sVar32;
  short sVar33;
  short sVar34;
  int local_74;
  int *local_70;
  int *local_6c;
  uint local_2c [2];

  iVar30 = param_1[6];
  psVar27 = (short *)param_1[1];
  iVar26 = iVar30 >> 1;
  if (iVar26 != 0) {
    psVar12 = psVar27 + iVar30 * 9 + 2;
    do {
      psVar20 = psVar12 + 2;
      psVar12[-2] = *param_4;
      psVar16 = param_4 + param_5;
      param_4 = param_4 + param_5 * 2;
      psVar12[-1] = *psVar16;
      psVar12 = psVar20;
    } while (psVar27 + iVar30 * 9 + (iVar26 + 1) * 2 != psVar20);
  }
  uVar24 = param_1[0xe];
  if ((uVar24 & 2) == 0) {
    bVar7 = *(byte *)(param_1 + 0xf);
    iVar25 = iVar30 * 8 + -1;
    psVar12 = (short *)*param_1;
    if (0 < iVar30) {
      sVar33 = *psVar12;
      sVar32 = psVar12[1];
      sVar31 = psVar12[2];
      psVar16 = psVar27 + iVar30 * 8 + -1;
      psVar27 = psVar27 + iVar30 * 2;
      sVar29 = psVar12[3];
      sVar34 = psVar12[4];
      local_6c = param_6;
      local_74 = 0;
      local_70 = param_6 + iVar30 * 2 + -1;
      do {
        sVar3 = *psVar16;
        psVar12 = psVar12 + (uint)bVar7 * 5;
        psVar1 = psVar16 + iVar30 * 2;
        iVar11 = (int)sVar32;
        local_74 = local_74 + 1;
        iVar13 = (int)sVar33;
        psVar20 = psVar16 + iVar30 * -2;
        sVar4 = *psVar27;
        sVar32 = psVar12[1];
        sVar8 = psVar27[iVar30 * -2];
        iVar18 = (int)sVar31;
        sVar33 = *psVar12;
        psVar17 = psVar16 + iVar30 * -4;
        sVar31 = psVar12[2];
        sVar5 = psVar27[iVar30 * 2];
        iVar22 = (int)sVar29;
        sVar9 = psVar27[iVar30 * 4];
        sVar29 = psVar12[3];
        psVar2 = psVar16 + iVar30 * -6;
        psVar16 = psVar16 + iVar30 * -8 + iVar25;
        iVar10 = (int)sVar34;
        sVar34 = psVar12[4];
        sVar6 = psVar27[iVar30 * 6];
        psVar27 = psVar27 + (iVar30 * 8 - iVar25);
        *local_6c = (iVar10 * *psVar2 +
                    iVar22 * *psVar17 + iVar18 * *psVar20 + iVar13 * *psVar1 + sVar3 * iVar11) * 2;
        *local_70 = ((int)sVar34 * (int)sVar6 +
                    (int)sVar29 * (int)sVar9 +
                    (int)sVar31 * (int)sVar5 + (int)sVar33 * (int)sVar8 + (int)sVar4 * (int)sVar32)
                    * 2;
        local_70 = local_70 + -1;
        local_6c = local_6c + 1;
      } while (iVar30 != local_74);
    }
  }
  else {
    psVar12 = (short *)*param_1;
    bVar7 = *(byte *)(param_1 + 0xf);
    if (0 < iVar30 * 2) {
      piVar14 = param_6 + iVar30 * 2;
      do {
        psVar12 = psVar12 + (uint)bVar7 * 5;
        iVar25 = 0;
        psVar16 = psVar12 + -5;
        psVar20 = psVar27;
        do {
          psVar17 = psVar16 + 1;
          sVar33 = *psVar20;
          psVar20 = psVar20 + iVar30 * 2;
          iVar25 = (int)*psVar16 * (int)sVar33 + iVar25;
          psVar16 = psVar17;
        } while (psVar17 != psVar12);
        piVar14 = piVar14 + -1;
        *piVar14 = iVar25 * 2;
        psVar27 = psVar27 + 1;
      } while (param_6 != piVar14);
    }
  }
  if ((uVar24 & 1) != 0) {
    if ((int)(uVar24 << 0x1d) < 0) {
      local_2c[0] = (iVar30 >> 6) + 1;
      if (0 < iVar26) {
        piVar23 = param_2 + iVar26;
        piVar14 = param_6 + iVar30;
        piVar19 = piVar14 + iVar30;
        param_6 = param_6 + -1;
        piVar15 = piVar23;
        piVar28 = piVar14;
        do {
          param_6 = param_6 + 1;
          piVar14 = piVar14 + -1;
          piVar21 = piVar15 + 1;
          *piVar15 = (*piVar14 >> 1) - (*param_6 >> (local_2c[0] & 0xff));
          piVar19 = piVar19 + -1;
          piVar23 = piVar23 + -1;
          *piVar23 = (*piVar19 >> (local_2c[0] & 0xff)) + (*piVar28 >> 1);
          piVar15 = piVar21;
          piVar28 = piVar28 + 1;
        } while (param_2 + iVar26 * 2 != piVar21);
      }
      FUN_0009fe3c(param_2,iVar30,local_2c);
    }
    else {
      piVar14 = param_6 + iVar26 * 3;
      *param_2 = param_6[iVar26 * 3] >> 1;
      if (iVar26 != 1) {
        piVar19 = piVar14;
        piVar23 = param_2;
        do {
          piVar14 = piVar14 + 1;
          piVar19 = piVar19 + -1;
          piVar23 = piVar23 + 1;
          *piVar23 = (*piVar14 >> 1) + (*piVar19 >> 1);
        } while (piVar23 != param_2 + iVar26 + 0x3fffffff);
      }
      iVar25 = iVar30 - iVar26;
      if (iVar25 != 0) {
        piVar14 = param_2 + iVar26;
        piVar19 = param_6 + iVar26 * 2;
        piVar23 = param_6;
        do {
          iVar25 = iVar25 + -1;
          *piVar14 = (*piVar19 >> 1) - (*piVar23 >> 1);
          piVar14 = piVar14 + 1;
          piVar19 = piVar19 + -1;
          piVar23 = piVar23 + 1;
        } while (iVar25 != 0);
      }
      FUN_0009f8b4(param_2,param_6,iVar30,local_2c);
    }
    goto LAB_000a7400;
  }
  local_2c[0] = uVar24 & 1;
  if (iVar30 == 0x40) {
    if ((uVar24 & 0x14) != 0) goto LAB_000a7542;
    iVar25 = param_6[1];
    piVar14 = param_6 + 0x80;
    piVar19 = param_6 + 1;
    iVar26 = *param_6;
    *param_2 = (iVar25 >> 1) + (iVar26 >> 1);
    *param_3 = (iVar25 >> 1) - (iVar26 >> 1);
    piVar15 = param_3;
    piVar23 = param_2;
    do {
      piVar19 = piVar19 + 1;
      iVar25 = *piVar19;
      piVar14 = piVar14 + -1;
      iVar26 = *piVar14;
      piVar23 = piVar23 + 1;
      *piVar23 = (iVar25 >> 1) - (iVar26 >> 1);
      piVar15 = piVar15 + 1;
      *piVar15 = (iVar25 >> 1) + (iVar26 >> 1);
    } while (param_6 + 0x40 != piVar19);
    FUN_0009fe3c(param_2,0x40,local_2c);
    FUN_000a0078(param_3,0x40,local_2c);
LAB_000a76f2:
    uVar24 = param_1[0xe];
    if ((uVar24 & 0x14) == 0) goto LAB_000a7400;
LAB_000a75bc:
    if ((int)(uVar24 << 0x1a) < 0) {
      iVar26 = param_1[8];
      if (iVar30 <= (int)param_1[8]) {
        iVar26 = iVar30;
      }
      if (0 < iVar26) {
        iVar25 = 0;
        do {
          iVar13 = param_2[iVar25];
          param_2[iVar25] = -param_3[iVar25];
          param_3[iVar25] = iVar13;
          iVar13 = param_2[iVar25 + 1];
          param_2[iVar25 + 1] = param_3[iVar25 + 1];
          param_3[iVar25 + 1] = -iVar13;
          iVar25 = iVar25 + 2;
        } while (iVar25 < iVar26);
      }
      goto LAB_000a7400;
    }
  }
  else {
    if (0 < iVar30) {
LAB_000a7542:
      iVar26 = 0;
      piVar14 = param_6 + iVar30 * 2;
      do {
        iVar13 = param_6[iVar26];
        iVar22 = param_6[iVar26 + 1];
        iVar18 = piVar14[-1];
        iVar25 = piVar14[-2] >> 1;
        param_2[iVar26] = (iVar13 >> 1) - (iVar18 >> 1);
        param_2[iVar26 + 1] = (iVar22 >> 1) - iVar25;
        param_3[iVar26] = (iVar13 >> 1) + (iVar18 >> 1);
        param_3[iVar26 + 1] = (iVar22 >> 1) + iVar25;
        iVar26 = iVar26 + 2;
        piVar14 = piVar14 + -2;
      } while (iVar26 < iVar30);
      FUN_0009fe3c(param_2,iVar30,local_2c);
      FUN_000a0078(param_3,iVar30,local_2c);
      if (iVar30 == 0x40) goto LAB_000a76f2;
      uVar24 = param_1[0xe];
      goto LAB_000a75bc;
    }
    FUN_0009fe3c(param_2,iVar30,local_2c);
    FUN_000a0078(param_3,iVar30,local_2c);
    if ((int)(param_1[0xe] << 0x1a) < 0) goto LAB_000a7400;
  }
  if (0 < iVar30) {
    psVar12 = (short *)(param_1[3] + -2);
    psVar27 = (short *)(param_1[4] + -2);
    param_2 = param_2 + -1;
    piVar14 = param_3;
    do {
      param_2 = param_2 + 1;
      iVar25 = *param_2;
      psVar27 = psVar27 + 1;
      sVar33 = *psVar27;
      psVar12 = psVar12 + 1;
      sVar32 = *psVar12;
      iVar26 = *piVar14;
      piVar19 = piVar14 + 1;
      *piVar14 = (int)((ulonglong)((longlong)iVar26 * (longlong)sVar32) >> 0x10) * 2 +
                 (int)((ulonglong)((longlong)iVar25 * (longlong)sVar33) >> 0x10) * -2;
      *param_2 = (int)((ulonglong)((longlong)iVar25 * (longlong)sVar32) >> 0x10) * 2 +
                 (int)((ulonglong)((longlong)iVar26 * (longlong)sVar33) >> 0x10) * 2;
      piVar14 = piVar19;
    } while (param_3 + iVar30 != piVar19);
  }
LAB_000a7400:
  memmove((void *)param_1[1],(void *)((int)param_1[1] + param_1[6] * 2),iVar30 * 0x12);
  return;
}
