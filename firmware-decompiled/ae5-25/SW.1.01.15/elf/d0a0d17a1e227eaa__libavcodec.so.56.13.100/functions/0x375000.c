// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、av_log、VectorSignedToFloat、cos、VectorUnsignedToFloat，使用字符串 "floor0 dec: booknumber too high! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00375000
// 地址：0x375000
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00375000(undefined4 *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  float *pfVar19;
  float *pfVar20;
  int *piVar21;
  uint uVar22;
  int iVar23;
  uint in_fpscr;
  double dVar24;
  double dVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  double dVar30;
  double dVar31;
  double dVar32;

  uVar15 = (uint)param_2[0x18];
  if (uVar15 != 0) {
    uVar4 = param_1[3];
    uVar3 = param_1[5];
    bVar2 = *(byte *)(param_1[0x41] + (uint)*(byte *)(param_1 + 0x42) * 8);
    uVar8 = uVar15 + uVar4;
    if (uVar3 <= uVar15 + uVar4) {
      uVar8 = uVar3;
    }
    uVar15 = ((*(uint *)(param_1[1] + (uVar4 >> 3)) >> (uVar4 & 7)) << (0x20 - uVar15 & 0xff)) >>
             (0x20 - uVar15 & 0xff);
    pfVar20 = *(float **)(param_2 + 0x20);
    param_1[3] = uVar8;
    if (uVar15 != 0) {
      bVar1 = param_2[0x1a];
      uVar5 = *(uint *)(param_1[1] + (uVar8 >> 3));
      iVar7 = LZCOUNT((uint)bVar1 << 1 | 1);
      iVar16 = iVar7 + 1;
      uVar4 = (0x1f - iVar7) + uVar8;
      if (uVar3 <= uVar4) {
        uVar4 = uVar3;
      }
      param_1[3] = uVar4;
      uVar8 = ((uVar5 >> (uVar8 & 7)) << iVar16) >> iVar16;
      if (bVar1 <= uVar8) {
        av_log(*param_1,0x10,"floor0 dec: booknumber too high!\n");
        uVar8 = 0;
      }
      iVar7 = (uint)*(byte *)(*(int *)(param_2 + 0x1c) + uVar8) * 0x1c;
      iVar16 = param_1[0x39] + iVar7;
      uVar8 = (uint)*(byte *)(param_1[0x39] + iVar7);
      iVar23 = *(int *)(iVar16 + 0x14);
      bVar1 = *(byte *)(iVar16 + 2);
      iVar7 = *(int *)(iVar16 + 8);
      iVar16 = *(int *)(iVar16 + 0x18);
      if (iVar23 == 0) {
        return 0xbebbb1b7;
      }
      uVar3 = (uint)*param_2;
      if (uVar3 == 0) {
        dVar32 = (double)VectorSignedToFloat((uint)*(ushort *)(param_2 + 4),
                                             (byte)(in_fpscr >> 0x16) & 3);
      }
      else {
        uVar17 = param_1[5];
        fVar27 = 0.0;
        uVar22 = 0x20 - iVar16;
        uVar5 = 0;
        iVar9 = param_1[1];
        uVar4 = param_1[3];
        do {
          uVar10 = ((*(uint *)(iVar9 + (uVar4 >> 3)) >> (uVar4 & 7)) << (uVar22 & 0xff)) >>
                   (uVar22 & 0xff);
          iVar11 = (int)*(short *)(iVar7 + uVar10 * 4);
          uVar6 = (uint)*(short *)(iVar7 + uVar10 * 4 + 2);
          uVar10 = uVar6;
          if (((uint)(1 < bVar1) & uVar6 >> 0x1f) != 0) {
            uVar4 = uVar4 + iVar16;
            if (uVar17 <= uVar4) {
              uVar4 = uVar17;
            }
            iVar12 = iVar11 + (((*(uint *)(iVar9 + (uVar4 >> 3)) >> (uVar4 & 7)) <<
                               (uVar6 + 0x20 & 0xff)) >> (uVar6 + 0x20 & 0xff));
            iVar11 = (int)*(short *)(iVar7 + iVar12 * 4);
            uVar10 = (uint)*(short *)(iVar7 + iVar12 * 4 + 2);
            uVar18 = uVar10 >> 0x1f;
            if (bVar1 < 3) {
              uVar18 = 0;
            }
            if (uVar18 != 0) {
              uVar4 = uVar4 - uVar6;
              if (uVar17 <= uVar4) {
                uVar4 = uVar17;
              }
              iVar12 = iVar11 + (((*(uint *)(iVar9 + (uVar4 >> 3)) >> (uVar4 & 7)) <<
                                 (uVar10 + 0x20 & 0xff)) >> (uVar10 + 0x20 & 0xff));
              iVar11 = (int)*(short *)(iVar7 + iVar12 * 4);
              uVar10 = (uint)*(short *)(iVar7 + iVar12 * 4 + 2);
            }
          }
          uVar4 = uVar4 + uVar10;
          if (uVar17 <= uVar4) {
            uVar4 = uVar17;
          }
          param_1[3] = uVar4;
          if (uVar8 != 0) {
            pfVar19 = pfVar20 + uVar5;
            pfVar13 = (float *)(iVar23 + uVar8 * iVar11 * 4);
            do {
              fVar28 = *pfVar13;
              pfVar13 = pfVar13 + 1;
              *pfVar19 = fVar28 + fVar27;
              pfVar19 = pfVar19 + 1;
            } while ((float *)(iVar23 + (uVar8 + uVar8 * iVar11) * 4) != pfVar13);
            uVar5 = uVar5 + uVar8;
          }
          fVar27 = pfVar20[uVar5 + 0x3fffffff];
        } while (uVar5 < uVar3);
        dVar32 = (double)VectorSignedToFloat((uint)*(ushort *)(param_2 + 4),
                                             (byte)(in_fpscr >> 0x16) & 3);
        pfVar13 = pfVar20;
        do {
          dVar24 = cos((double)*pfVar13);
          *pfVar13 = (float)(dVar24 + dVar24);
          pfVar13 = pfVar13 + 1;
        } while (pfVar20 + uVar3 != pfVar13);
      }
      uVar8 = *(uint *)(param_2 + (uint)bVar2 * 4 + 0x10);
      if (uVar8 != 0) {
        piVar21 = *(int **)(param_2 + (uint)bVar2 * 4 + 8);
        uVar4 = uVar3 - 2 >> 1;
        uVar5 = 0;
        dVar30 = (double)VectorSignedToFloat((uint)param_2[0x19],(byte)(in_fpscr >> 0x16) & 3);
        dVar31 = (double)VectorUnsignedToFloat(uVar15 * param_2[0x19],(byte)(in_fpscr >> 0x16) & 3);
        dVar24 = (double)VectorSignedToFloat((1 << param_2[0x18]) + -1,(byte)(in_fpscr >> 0x16) & 3)
        ;
        iVar7 = *piVar21;
        while( true ) {
          fVar27 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
          dVar25 = cos((double)(fVar27 * (float)(3.141592653589793 / dVar32)));
          fVar27 = (float)(dVar25 + dVar25);
          if (uVar3 < 2) {
            fVar28 = 0.5;
            uVar15 = 0;
            fVar26 = 0.5;
          }
          else {
            fVar28 = 0.5;
            fVar26 = 0.5;
            pfVar13 = pfVar20;
            do {
              pfVar19 = pfVar13 + 2;
              fVar28 = fVar28 * (*pfVar13 - fVar27);
              fVar26 = fVar26 * (pfVar13[1] - fVar27);
              pfVar13 = pfVar19;
            } while (pfVar20 + uVar4 * 2 + 2 != pfVar19);
            uVar15 = (uVar4 + 1) * 2;
          }
          if (uVar3 == uVar15) {
            fVar29 = 2.0 - fVar27;
            fVar28 = (fVar27 + 2.0) * fVar28 * fVar28;
          }
          else {
            fVar29 = 4.0 - fVar27 * fVar27;
            fVar28 = (fVar27 - pfVar20[uVar15]) * fVar28;
            fVar28 = fVar28 * fVar28;
          }
          dVar25 = exp((dVar31 / (SQRT((double)(fVar29 * fVar26 * fVar26 + fVar28)) * dVar24) -
                       dVar30) * 0.1151292473077774);
          pfVar13 = (float *)(param_3 + uVar5 * 4);
          piVar14 = piVar21 + uVar5;
          do {
            piVar14 = piVar14 + 1;
            iVar16 = *piVar14;
            uVar5 = uVar5 + 1;
            *pfVar13 = (float)dVar25;
            pfVar13 = pfVar13 + 1;
          } while (iVar16 == iVar7);
          if (uVar8 <= uVar5) break;
          iVar7 = iVar16;
        }
      }
      return 0;
    }
  }
  return 1;
}
