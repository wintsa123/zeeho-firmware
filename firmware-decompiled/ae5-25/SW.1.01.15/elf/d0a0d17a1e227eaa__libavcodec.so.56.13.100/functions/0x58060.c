// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SQRT、ABS、VectorSignedToFloat，操作全局量 DAT_00a5a148、DAT_003e9144，根据条件分支处理，包含循环遍历。
// 名称：FUN_00058060
// 地址：0x58060
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

float FUN_00058060(float param_1,float param_2,int param_3,uint *param_4,float *param_5,
                  float *param_6,int param_7,int param_8,int param_9,int *param_10)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  double dVar21;

  fVar16 = *(float *)(&DAT_00a5a148 + (0x130 - param_8) * 4);
  bVar1 = (&DAT_003e9144)[param_9];
  uVar10 = (uint)(byte)(&DAT_003e9150)[param_9];
  fVar15 = *(float *)(&DAT_00a5a980 + param_8 * 4);
  if (param_6 == (float *)0x0) {
    param_6 = (float *)(param_3 + 0x2c0);
    if (0 < param_7) {
      pfVar6 = param_5;
      pfVar8 = param_6;
      do {
        fVar18 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        *pfVar8 = SQRT(ABS(fVar18) * SQRT(ABS(fVar18)));
        pfVar8 = pfVar8 + 1;
      } while (param_5 + param_7 != pfVar6);
      goto LAB_000580c4;
    }
  }
  else if (0 < param_7) {
LAB_000580c4:
    iVar3 = 0;
    dVar21 = (double)VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
    pfVar6 = param_5;
    do {
      fVar18 = *param_6;
      param_6 = param_6 + 1;
      dVar20 = (double)(fVar16 * fVar18) + 0.4054;
      in_fpscr = in_fpscr & 0xfffffff;
      uVar5 = uVar10;
      if (dVar20 <= dVar21) {
        uVar5 = (uint)(longlong)dVar20;
      }
      fVar18 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      *(uint *)(param_3 + 0x130 + iVar3 * 4) = uVar5;
      if (fVar18 < 0.0) {
        *(uint *)(param_3 + 0x130 + iVar3 * 4) = -uVar5;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_7);
    param_9 = param_9 + -1;
    puVar4 = (&PTR_DAT_005ad4d4)[param_9];
    if (bVar1 == 1) {
      iVar14 = 0;
      fVar16 = 0.0;
      piVar2 = (int *)(param_3 + 0x134);
      iVar3 = 0;
      do {
        iVar12 = piVar2[-1] + uVar10 * 2 + *piVar2;
        uVar7 = (uint)(byte)puVar4[iVar12];
        fVar19 = *param_5 - fVar15 * *(float *)((&PTR_DAT_005ad4a8)[param_9] + iVar12 * 8);
        iVar14 = iVar14 + uVar7;
        fVar18 = param_5[1] -
                 fVar15 * *(float *)((int)((&PTR_DAT_005ad4a8)[param_9] + iVar12 * 8) + 4);
        fVar17 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
        fVar16 = fVar16 + fVar17 + (fVar19 * fVar19 + fVar18 * fVar18) * param_1;
        uVar5 = in_fpscr & 0xfffffff | (uint)(param_2 == fVar16) << 0x1e;
        in_fpscr = uVar5 | (uint)(fVar16 <= param_2) << 0x1d;
        if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar5 >> 0x1e,0)) {
          return param_2;
        }
        if (param_4 != (uint *)0x0) {
          iVar9 = 0x20 - uVar7;
          uVar5 = param_4[1];
          if ((int)uVar7 < (int)uVar5) {
            iVar9 = -uVar7;
          }
          uVar11 = (uint)*(ushort *)((&PTR_DAT_005ad500)[param_9] + iVar12 * 2);
          uVar13 = *param_4 << (uVar5 & 0xff);
          if ((int)uVar7 < (int)uVar5) {
            uVar11 = uVar11 | *param_4 << uVar7;
          }
          else {
            uVar7 = *(ushort *)((&PTR_DAT_005ad500)[param_9] + iVar12 * 2) >> (uVar7 - uVar5 & 0xff)
                    | uVar13;
            *(uint *)param_4[3] =
                 uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                 uVar13 >> 0x18;
            param_4[3] = param_4[3] + 4;
          }
          *param_4 = uVar11;
          param_4[1] = iVar9 + uVar5;
        }
        iVar3 = iVar3 + 2;
        param_5 = param_5 + 2;
        piVar2 = piVar2 + 2;
      } while (iVar3 < param_7);
    }
    else {
      iVar14 = 0;
      fVar16 = 0.0;
      piVar2 = (int *)(param_3 + 0x134);
      iVar3 = 0;
      do {
        iVar12 = (uint)bVar1 * (piVar2[-1] + uVar10) + *piVar2 + uVar10;
        uVar7 = (uint)(byte)puVar4[iVar12];
        fVar19 = param_5[1] -
                 fVar15 * *(float *)((int)((&PTR_DAT_005ad4a8)[param_9] + iVar12 * 8) + 4);
        iVar14 = iVar14 + uVar7;
        fVar18 = *param_5 - fVar15 * *(float *)((&PTR_DAT_005ad4a8)[param_9] + iVar12 * 8);
        fVar17 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
        fVar16 = fVar16 + fVar17 + (fVar19 * fVar19 + fVar18 * fVar18) * param_1;
        uVar5 = in_fpscr & 0xfffffff | (uint)(param_2 == fVar16) << 0x1e;
        in_fpscr = uVar5 | (uint)(fVar16 <= param_2) << 0x1d;
        if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar5 >> 0x1e,0)) {
          return param_2;
        }
        if (param_4 != (uint *)0x0) {
          iVar9 = 0x20 - uVar7;
          uVar5 = param_4[1];
          if ((int)uVar7 < (int)uVar5) {
            iVar9 = -uVar7;
          }
          uVar11 = (uint)*(ushort *)((&PTR_DAT_005ad500)[param_9] + iVar12 * 2);
          uVar13 = *param_4 << (uVar5 & 0xff);
          if ((int)uVar7 < (int)uVar5) {
            uVar11 = uVar11 | *param_4 << uVar7;
          }
          else {
            uVar7 = *(ushort *)((&PTR_DAT_005ad500)[param_9] + iVar12 * 2) >> (uVar7 - uVar5 & 0xff)
                    | uVar13;
            *(uint *)param_4[3] =
                 uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                 uVar13 >> 0x18;
            param_4[3] = param_4[3] + 4;
          }
          *param_4 = uVar11;
          param_4[1] = iVar9 + uVar5;
        }
        iVar3 = iVar3 + 2;
        param_5 = param_5 + 2;
        piVar2 = piVar2 + 2;
      } while (iVar3 < param_7);
    }
    goto LAB_00058214;
  }
  fVar16 = 0.0;
  iVar14 = 0;
LAB_00058214:
  if (param_10 == (int *)0x0) {
    return fVar16;
  }
  *param_10 = iVar14;
  return fVar16;
}
