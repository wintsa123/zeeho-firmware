// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SQRT、ABS、VectorSignedToFloat，操作全局量 DAT_00a5a148、DAT_003e9144，根据条件分支处理，包含循环遍历。
// 名称：FUN_00057cfc
// 地址：0x57cfc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

float FUN_00057cfc(float param_1,float param_2,int param_3,uint *param_4,float *param_5,
                  float *param_6,int param_7,int param_8,int param_9,int *param_10)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  float *pfVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  double dVar22;
  double dVar23;

  fVar17 = *(float *)(&DAT_00a5a148 + (0x130 - param_8) * 4);
  uVar5 = (uint)(byte)(&DAT_003e9144)[param_9];
  fVar19 = *(float *)(&DAT_00a5a980 + param_8 * 4);
  uVar6 = (uint)(byte)(&DAT_003e9150)[param_9];
  if (param_6 == (float *)0x0) {
    param_6 = (float *)(param_3 + 0x2c0);
    if (param_7 < 1) goto LAB_00058020;
    pfVar7 = param_5;
    pfVar9 = param_6;
    do {
      fVar20 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      *pfVar9 = SQRT(ABS(fVar20) * SQRT(ABS(fVar20)));
      pfVar9 = pfVar9 + 1;
    } while (param_5 + param_7 != pfVar7);
  }
  else if (param_7 < 1) {
LAB_00058020:
    iVar1 = 0;
    fVar17 = 0.0;
    goto joined_r0x0005802c;
  }
  piVar4 = (int *)(param_3 + 0x130);
  iVar1 = 0;
  dVar23 = (double)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
  pfVar7 = param_5;
  do {
    fVar20 = *param_6;
    param_6 = param_6 + 1;
    dVar22 = (double)(fVar17 * fVar20) + 0.4054;
    in_fpscr = in_fpscr & 0xfffffff;
    uVar8 = uVar6;
    if (dVar22 <= dVar23) {
      uVar8 = (uint)(longlong)dVar22;
    }
    fVar20 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    piVar4[iVar1] = uVar8;
    if (fVar20 < 0.0) {
      piVar4[iVar1] = -uVar8;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < param_7);
  param_9 = param_9 + -1;
  fVar17 = 0.0;
  iVar1 = 0;
  puVar2 = (&PTR_DAT_005ad4d4)[param_9];
  if (uVar5 == 1) {
    iVar10 = 0;
    do {
      iVar14 = piVar4[3] + uVar6 * 4 + piVar4[1] + *piVar4 + piVar4[2];
      pfVar7 = (float *)((&PTR_DAT_005ad4a8)[param_9] + iVar14 * 0x10);
      uVar8 = (uint)(byte)puVar2[iVar14];
      fVar21 = *param_5 - fVar19 * *pfVar7;
      iVar1 = iVar1 + uVar8;
      fVar20 = param_5[1] - fVar19 * pfVar7[1];
      fVar15 = param_5[2] - fVar19 * pfVar7[2];
      fVar18 = param_5[3] - fVar19 * pfVar7[3];
      fVar16 = (float)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
      fVar17 = fVar17 + fVar16 + (fVar21 * fVar21 + fVar20 * fVar20 + fVar15 * fVar15 +
                                 fVar18 * fVar18) * param_1;
      uVar5 = in_fpscr & 0xfffffff | (uint)(param_2 == fVar17) << 0x1e;
      in_fpscr = uVar5 | (uint)(fVar17 <= param_2) << 0x1d;
      if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar5 >> 0x1e,0)) {
        return param_2;
      }
      if (param_4 != (uint *)0x0) {
        iVar13 = 0x20 - uVar8;
        uVar3 = param_4[1];
        uVar5 = (uint)*(ushort *)((&PTR_DAT_005ad500)[param_9] + iVar14 * 2);
        if ((int)uVar8 < (int)uVar3) {
          iVar13 = -uVar8;
        }
        uVar11 = *param_4 << (uVar3 & 0xff);
        if ((int)uVar8 < (int)uVar3) {
          uVar5 = uVar5 | *param_4 << uVar8;
        }
        else {
          uVar8 = *(ushort *)((&PTR_DAT_005ad500)[param_9] + iVar14 * 2) >> (uVar8 - uVar3 & 0xff) |
                  uVar11;
          *(uint *)param_4[3] =
               uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
               uVar11 >> 0x18;
          param_4[3] = param_4[3] + 4;
        }
        *param_4 = uVar5;
        param_4[1] = iVar13 + uVar3;
      }
      iVar10 = iVar10 + 4;
      piVar4 = piVar4 + 4;
      param_5 = param_5 + 4;
    } while (iVar10 < param_7);
  }
  else {
    iVar10 = 0;
    iVar1 = 0;
    do {
      iVar14 = ((uVar5 * (uVar6 + *piVar4) + piVar4[1] + uVar6) * uVar5 + uVar6 + piVar4[2]) * uVar5
               + uVar6 + piVar4[3];
      pfVar7 = (float *)((&PTR_DAT_005ad4a8)[param_9] + iVar14 * 0x10);
      uVar3 = (uint)(byte)puVar2[iVar14];
      iVar1 = iVar1 + uVar3;
      fVar21 = param_5[1] - fVar19 * pfVar7[1];
      fVar20 = *param_5 - fVar19 * *pfVar7;
      fVar15 = param_5[2] - fVar19 * pfVar7[2];
      fVar18 = param_5[3] - fVar19 * pfVar7[3];
      fVar16 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      fVar17 = fVar17 + fVar16 + (fVar21 * fVar21 + fVar20 * fVar20 + fVar15 * fVar15 +
                                 fVar18 * fVar18) * param_1;
      uVar8 = in_fpscr & 0xfffffff | (uint)(param_2 == fVar17) << 0x1e;
      in_fpscr = uVar8 | (uint)(fVar17 <= param_2) << 0x1d;
      if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar8 >> 0x1e,0)) {
        return param_2;
      }
      if (param_4 != (uint *)0x0) {
        uVar8 = param_4[1];
        iVar13 = 0x20 - uVar3;
        if ((int)uVar3 < (int)uVar8) {
          iVar13 = -uVar3;
        }
        uVar11 = (uint)*(ushort *)((&PTR_DAT_005ad500)[param_9] + iVar14 * 2);
        uVar12 = *param_4 << (uVar8 & 0xff);
        if ((int)uVar3 < (int)uVar8) {
          uVar11 = uVar11 | *param_4 << uVar3;
        }
        else {
          uVar3 = *(ushort *)((&PTR_DAT_005ad500)[param_9] + iVar14 * 2) >> (uVar3 - uVar8 & 0xff) |
                  uVar12;
          *(uint *)param_4[3] =
               uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
               uVar12 >> 0x18;
          param_4[3] = param_4[3] + 4;
        }
        *param_4 = uVar11;
        param_4[1] = iVar13 + uVar8;
      }
      iVar10 = iVar10 + 4;
      piVar4 = piVar4 + 4;
      param_5 = param_5 + 4;
    } while (iVar10 < param_7);
  }
joined_r0x0005802c:
  if (param_10 == (int *)0x0) {
    return fVar17;
  }
  *param_10 = iVar1;
  return fVar17;
}
