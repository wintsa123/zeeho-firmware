// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SQRT、ABS、NAN、VectorSignedToFloat、cbrtf，操作全局量 DAT_00a5a980、DAT_00a5a800，根据条件分支处理，包含循环遍历。
// 名称：FUN_00058ce0
// 地址：0x58ce0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

float FUN_00058ce0(float param_1,float param_2,int param_3,uint *param_4,float *param_5,
                  float *param_6,int param_7,int param_8,undefined4 param_9,int *param_10)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint in_fpscr;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float __x;

  iVar12 = (0x130 - param_8) * 4;
  fVar24 = *(float *)(&DAT_00a5a980 + param_8 * 4);
  fVar20 = *(float *)(&DAT_00a5a800 + iVar12);
  fVar23 = fVar24 * 165140.0;
  fVar18 = *(float *)(&DAT_00a5a148 + iVar12);
  if (param_6 == (float *)0x0) {
    param_6 = (float *)(param_3 + 0x2c0);
    if (param_7 < 1) goto LAB_0005927e;
    pfVar6 = param_6;
    pfVar10 = param_5;
    do {
      fVar19 = *pfVar10;
      pfVar10 = pfVar10 + 1;
      *pfVar6 = SQRT(ABS(fVar19) * SQRT(ABS(fVar19)));
      pfVar6 = pfVar6 + 1;
    } while (param_5 + param_7 != pfVar10);
  }
  else if (param_7 < 1) {
LAB_0005927e:
    fVar18 = 0.0;
    iVar12 = 0;
    goto LAB_00059286;
  }
  puVar3 = (undefined4 *)(param_3 + 300);
  iVar12 = 0;
  do {
    while( true ) {
      fVar19 = *param_6;
      param_6 = param_6 + 1;
      fVar19 = fVar18 * fVar19 + 0.4054;
      uVar9 = in_fpscr & 0xfffffff | (uint)(fVar19 < 16.0) << 0x1f | (uint)(fVar19 == 16.0) << 0x1e;
      in_fpscr = uVar9 | (uint)NAN(fVar19) << 0x1c;
      bVar1 = (byte)(uVar9 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) break;
      iVar12 = iVar12 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = (int)(longlong)fVar19;
      if (param_7 <= iVar12) goto LAB_00058d82;
    }
    iVar12 = iVar12 + 1;
    puVar3 = puVar3 + 1;
    *puVar3 = 0x10;
  } while (iVar12 < param_7);
LAB_00058d82:
  iVar12 = 0;
  piVar13 = (int *)(param_3 + 0x134);
  iVar16 = 0;
  fVar18 = 0.0;
  do {
    iVar4 = piVar13[-1] * 0x11 + *piVar13;
    iVar14 = iVar4 * 8;
    uVar2 = (uint)(byte)(&DAT_003f10e8)[iVar4];
    fVar19 = ABS(*param_5);
    fVar22 = *(float *)(&DAT_003ef3c0 + iVar14);
    uVar9 = in_fpscr & 0xfffffff;
    if (fVar22 == 64.0) {
      uVar8 = uVar9 | (uint)(fVar23 == fVar19) << 0x1e;
      uVar9 = uVar8 | (uint)(fVar19 <= fVar23) << 0x1d;
      if (!(bool)((byte)(uVar9 >> 0x1d) & 1) || SUB41(uVar8 >> 0x1e,0)) {
        fVar19 = fVar19 - fVar23;
        uVar8 = uVar2 + 0x15;
      }
      else {
        uVar8 = (uint)(longlong)(SQRT(fVar20 * fVar19 * SQRT(fVar20 * fVar19)) + 0.4054);
        if (0x1ffe < (int)uVar8) {
          uVar8 = 0x1fff;
        }
        uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
        fVar21 = (float)VectorSignedToFloat(uVar8,(byte)(uVar9 >> 0x16) & 3);
        fVar17 = cbrtf(fVar21);
        fVar19 = fVar19 - fVar21 * fVar17 * fVar24;
        uVar8 = uVar2 + (0x1d - LZCOUNT(uVar8 | 1)) * 2 + 1;
      }
LAB_00058f16:
      uVar8 = uVar8 + 1;
    }
    else {
      fVar19 = fVar19 - fVar24 * fVar22;
      uVar8 = uVar2;
      if (fVar22 != 0.0) goto LAB_00058f16;
    }
    iVar11 = (iVar4 * 2 + 1) * 4;
    fVar17 = *(float *)(&DAT_003ef3c0 + iVar11);
    uVar9 = uVar9 & 0xfffffff;
    fVar21 = ABS(param_5[1]);
    if (fVar17 == 64.0) {
      uVar7 = uVar9 | (uint)(fVar23 == fVar21) << 0x1e;
      uVar9 = uVar7 | (uint)(fVar21 <= fVar23) << 0x1d;
      if ((bool)((byte)(uVar9 >> 0x1d) & 1) && !SUB41(uVar7 >> 0x1e,0)) {
        uVar7 = (uint)(longlong)(SQRT(fVar20 * fVar21 * SQRT(fVar20 * fVar21)) + 0.4054);
        if (0x1ffe < (int)uVar7) {
          uVar7 = 0x1fff;
        }
        uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
        __x = (float)VectorSignedToFloat(uVar7,(byte)(uVar9 >> 0x16) & 3);
        fVar17 = cbrtf(__x);
        uVar8 = uVar8 + (0x1d - LZCOUNT(uVar7 | 1)) * 2 + 1;
        fVar21 = fVar21 - __x * fVar17 * fVar24;
        goto LAB_00058f92;
      }
      fVar21 = fVar21 - fVar23;
      uVar8 = uVar8 + 0x16;
    }
    else {
      fVar21 = fVar21 - fVar24 * fVar17;
      if (fVar17 != 0.0) {
LAB_00058f92:
        uVar8 = uVar8 + 1;
      }
    }
    iVar12 = iVar12 + uVar8;
    fVar17 = (float)VectorSignedToFloat(uVar8,(byte)(uVar9 >> 0x16) & 3);
    fVar18 = fVar18 + fVar17 + (fVar19 * fVar19 + fVar21 * fVar21) * param_1;
    uVar9 = uVar9 & 0xfffffff;
    uVar8 = uVar9 | (uint)(param_2 == fVar18) << 0x1e;
    in_fpscr = uVar8 | (uint)(fVar18 <= param_2) << 0x1d;
    if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar8 >> 0x1e,0)) {
      return param_2;
    }
    if (param_4 != (uint *)0x0) {
      uVar8 = param_4[1];
      uVar7 = (uint)*(ushort *)(&DAT_003f120c + iVar4 * 2);
      in_fpscr = uVar9;
      if ((int)uVar2 < (int)uVar8) {
        uVar8 = uVar8 - uVar2;
        uVar7 = uVar7 | *param_4 << uVar2;
        *param_4 = uVar7;
        param_4[1] = uVar8;
        uVar9 = uVar7;
        if (fVar22 != 0.0) goto LAB_00059018;
LAB_00058e4a:
        if (*(float *)(&DAT_003ef3c0 + iVar11) == 0.0) goto LAB_00058e5e;
LAB_0005904c:
        uVar2 = (uint)(param_5[1] < 0.0);
        if ((int)uVar8 < 2) {
          uVar7 = 1 - uVar8;
          uVar9 = uVar9 << (uVar8 & 0xff);
          uVar8 = uVar8 + 0x1f;
          *(uint *)param_4[3] =
               ((byte)((param_5[1] < 0.0) >> (uVar7 & 0xff)) | uVar9) << 0x18 |
               (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
          param_4[3] = param_4[3] + 4;
          uVar9 = uVar2;
        }
        else {
          uVar8 = uVar8 - 1;
          uVar9 = uVar2 | uVar9 << 1;
        }
        *param_4 = uVar9;
        param_4[1] = uVar8;
      }
      else {
        uVar9 = *param_4 << (uVar8 & 0xff);
        uVar5 = *(ushort *)(&DAT_003f120c + iVar4 * 2) >> (uVar2 - uVar8 & 0xff) | uVar9;
        uVar8 = uVar8 + (0x20 - uVar2);
        *(uint *)param_4[3] =
             uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
             uVar9 >> 0x18;
        param_4[3] = param_4[3] + 4;
        fVar19 = *(float *)(&DAT_003ef3c0 + iVar14);
        *param_4 = uVar7;
        param_4[1] = uVar8;
        uVar9 = uVar7;
        if (fVar19 == 0.0) goto LAB_00058e4a;
LAB_00059018:
        uVar9 = (uint)(*param_5 < 0.0);
        if ((int)uVar8 < 2) {
          uVar2 = 1 - uVar8;
          uVar7 = uVar7 << (uVar8 & 0xff);
          uVar8 = uVar8 + 0x1f;
          *(uint *)param_4[3] =
               ((byte)((*param_5 < 0.0) >> (uVar2 & 0xff)) | uVar7) << 0x18 |
               (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
          param_4[3] = param_4[3] + 4;
        }
        else {
          uVar9 = uVar9 | uVar7 << 1;
          uVar8 = uVar8 - 1;
        }
        *param_4 = uVar9;
        param_4[1] = uVar8;
        if (*(float *)(&DAT_003ef3c0 + iVar11) != 0.0) goto LAB_0005904c;
      }
      if (*(float *)(&DAT_003ef3c0 + iVar14) == 64.0) {
        uVar2 = (uint)(longlong)
                      (SQRT(ABS(*param_5) * fVar20 * SQRT(ABS(*param_5) * fVar20)) + 0.4054);
        if (0x1ffe < (int)uVar2) {
          uVar2 = 0x1fff;
        }
        uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
        iVar4 = LZCOUNT(uVar2 | 1);
        uVar5 = 0x1c - iVar4;
        uVar15 = 0x1f - iVar4;
        uVar7 = (1 << (uVar5 & 0xff)) - 2;
        if ((int)uVar5 < (int)uVar8) {
          iVar14 = -uVar5;
          uVar7 = uVar7 | uVar9 << (uVar5 & 0xff);
        }
        else {
          uVar9 = uVar7 >> (uVar5 - uVar8 & 0xff) | uVar9 << (uVar8 & 0xff);
          iVar14 = iVar4 + 4;
          *(uint *)param_4[3] =
               uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18;
          param_4[3] = param_4[3] + 4;
        }
        uVar8 = uVar8 + iVar14;
        *param_4 = uVar7;
        param_4[1] = uVar8;
        uVar9 = (1 << (uVar15 & 0xff)) - 1U & uVar2;
        if ((int)uVar15 < (int)uVar8) {
          iVar4 = -uVar15;
          uVar9 = uVar9 | uVar7 << (uVar15 & 0xff);
        }
        else {
          uVar2 = uVar9 >> (uVar15 - uVar8 & 0xff) | uVar7 << (uVar8 & 0xff);
          iVar4 = iVar4 + 1;
          *(uint *)param_4[3] =
               uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18;
          param_4[3] = param_4[3] + 4;
        }
        uVar8 = uVar8 + iVar4;
        *param_4 = uVar9;
        param_4[1] = uVar8;
        fVar19 = *(float *)(&DAT_003ef3c0 + iVar11);
      }
      else {
        fVar19 = *(float *)(&DAT_003ef3c0 + iVar11);
      }
      if (fVar19 == 64.0) {
        uVar2 = (uint)(longlong)
                      (SQRT(ABS(param_5[1]) * fVar20 * SQRT(ABS(param_5[1]) * fVar20)) + 0.4054);
        if (0x1ffe < (int)uVar2) {
          uVar2 = 0x1fff;
        }
        uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
        iVar4 = LZCOUNT(uVar2 | 1);
        uVar5 = 0x1c - iVar4;
        uVar15 = 0x1f - iVar4;
        uVar7 = (1 << (uVar5 & 0xff)) - 2;
        if ((int)uVar5 < (int)uVar8) {
          iVar14 = -uVar5;
          uVar7 = uVar7 | uVar9 << (uVar5 & 0xff);
        }
        else {
          uVar9 = uVar7 >> (uVar5 - uVar8 & 0xff) | uVar9 << (uVar8 & 0xff);
          iVar14 = iVar4 + 4;
          *(uint *)param_4[3] =
               uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18;
          param_4[3] = param_4[3] + 4;
        }
        uVar8 = uVar8 + iVar14;
        *param_4 = uVar7;
        param_4[1] = uVar8;
        uVar2 = (1 << (uVar15 & 0xff)) - 1U & uVar2;
        if ((int)uVar15 < (int)uVar8) {
          iVar4 = -uVar15;
          uVar2 = uVar2 | uVar7 << (uVar15 & 0xff);
        }
        else {
          uVar9 = uVar7 << (uVar8 & 0xff) | uVar2 >> (uVar15 - uVar8 & 0xff);
          iVar4 = iVar4 + 1;
          *(uint *)param_4[3] =
               uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18;
          param_4[3] = param_4[3] + 4;
        }
        *param_4 = uVar2;
        param_4[1] = uVar8 + iVar4;
      }
    }
LAB_00058e5e:
    iVar16 = iVar16 + 2;
    param_5 = param_5 + 2;
    piVar13 = piVar13 + 2;
  } while (iVar16 < param_7);
LAB_00059286:
  if (param_10 != (int *)0x0) {
    *param_10 = iVar12;
  }
  return fVar18;
}
