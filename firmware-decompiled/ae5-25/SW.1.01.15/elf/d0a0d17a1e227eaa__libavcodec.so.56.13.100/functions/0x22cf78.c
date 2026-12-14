// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、FUN_00231da0、av_mallocz、VectorSignedToFloat、pow，使用字符串 "nreslevels2decode %d invalid or uninitialized…"，并访问全局量 LAB_0022d7ea，根据条件分支处理。
// 名称：FUN_0022cf78
// 地址：0x22cf78
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0022cf78(int *param_1,uint *param_2,int param_3,uint param_4,int param_5,int param_6,
                int param_7)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  short sVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  short sVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  byte *pbVar28;
  uint uVar29;
  undefined2 *puVar30;
  short *psVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  ushort *puVar35;
  ushort *puVar36;
  int unaff_r10;
  int iVar37;
  uint uVar38;
  uint uVar39;
  bool bVar40;
  uint in_fpscr;
  double dVar41;
  float fVar42;
  undefined4 uVar43;
  double dVar44;
  undefined8 uVar45;
  int local_ac;
  uint local_a4;
  uint local_a0;
  int local_80;
  int local_74;
  int local_70;
  uint local_6c;
  byte *local_60;
  int local_4c;

  uVar14 = param_2[1];
  if ((int)uVar14 < 1) {
    av_log(param_7,0x10,"nreslevels2decode %d invalid or uninitialized\n",uVar14);
    local_80 = -0x41444e49;
  }
  else {
    iVar7 = FUN_00231da0(param_1 + 1,param_1 + 0x36,uVar14 - 1,*(undefined1 *)((int)param_2 + 10));
    if (iVar7 != 0) {
      return iVar7;
    }
    uVar14 = ((uint)*(ushort *)((int)param_1 + 0xde) - (uint)*(ushort *)(param_1 + 0x37)) *
             ((uint)*(ushort *)((int)param_1 + 0xda) - (uint)*(ushort *)(param_1 + 0x36));
    if (*(char *)((int)param_2 + 10) == '\0') {
      param_1[0x35] = 0;
      if (0x1ffffffe < uVar14) {
        param_1[0x34] = 0;
        return -0xc;
      }
      iVar7 = av_mallocz(uVar14 * 4);
      param_1[0x34] = iVar7;
    }
    else {
      param_1[0x34] = 0;
      if (0x1ffffffe < uVar14) {
        param_1[0x35] = 0;
        return -0xc;
      }
      iVar7 = av_mallocz(uVar14 * 4);
      param_1[0x35] = iVar7;
    }
    if (iVar7 == 0) {
      return -0xc;
    }
    if (*param_2 < 0x6666666) {
      iVar7 = av_mallocz(*param_2 * 0x14);
      *param_1 = iVar7;
      if (iVar7 == 0) {
        return -0xc;
      }
      uVar14 = *param_2;
      local_80 = 0;
      if (0 < (int)uVar14) {
        local_4c = 0;
        local_70 = 0;
        local_74 = -0x14;
        local_60 = (byte *)((int)param_2 + 0xf);
        while( true ) {
          uVar14 = uVar14 - local_70;
          uVar8 = uVar14 - 1;
          bVar40 = local_70 == 0;
          iVar26 = 1 << (uVar8 & 0xff);
          if (!bVar40) {
            unaff_r10 = 3;
          }
          iVar27 = local_74 + 0x14;
          uVar18 = (int)((uint)*(ushort *)((int)param_1 + 0xe2) + iVar26 + -1) >> (uVar8 & 0xff);
          uVar24 = (int)((uint)*(ushort *)(param_1 + 0x38) + iVar26 + -1) >> (uVar8 & 0xff);
          uVar15 = (int)((uint)*(ushort *)(param_1 + 0x39) + iVar26 + -1) >> (uVar8 & 0xff);
          uVar22 = (int)((uint)*(ushort *)((int)param_1 + 0xe6) + iVar26 + -1) >> (uVar8 & 0xff);
          pbVar28 = (byte *)(iVar27 + iVar7);
          uVar34 = uVar24 & 0xffff;
          *(short *)(pbVar28 + 4) = (short)uVar18;
          *(short *)(pbVar28 + 2) = (short)uVar24;
          *(short *)(pbVar28 + 6) = (short)uVar15;
          if (bVar40) {
            unaff_r10 = 1;
          }
          *(short *)(pbVar28 + 8) = (short)uVar22;
          bVar3 = local_60[1];
          pbVar28[0xe] = bVar3;
          pbVar9 = pbVar28;
          if (!bVar40) {
            pbVar9 = (byte *)0x48;
          }
          bVar1 = local_60[0x22];
          if (bVar40) {
            pbVar9 = (byte *)0x18;
          }
          bVar40 = uVar34 == (uVar18 & 0xffff);
          if (bVar40) {
            uVar18 = 0;
          }
          sVar17 = (short)uVar18;
          pbVar28[0xf] = bVar1;
          *(char *)(iVar7 + iVar27) = (char)unaff_r10;
          if (!bVar40) {
            sVar17 = (short)((int)((1 << (uint)bVar3) + (uVar18 & 0xffff) + -1) >> (uint)bVar3) -
                     (short)((int)uVar34 >> (uint)bVar3);
          }
          bVar40 = (uVar15 & 0xffff) == (uVar22 & 0xffff);
          if (bVar40) {
            uVar22 = 0;
          }
          sVar21 = (short)uVar22;
          *(short *)(pbVar28 + 10) = sVar17;
          if (!bVar40) {
            sVar21 = (short)((int)((1 << (uint)bVar1) + (uVar22 & 0xffff) + -1) >> (uint)bVar1) -
                     (short)((int)(uVar15 & 0xffff) >> (uint)bVar1);
          }
          *(short *)(pbVar28 + 0xc) = sVar21;
          iVar7 = av_mallocz(pbVar9);
          *(int *)(pbVar28 + 0x10) = iVar7;
          if (iVar7 == 0) {
            return -0xc;
          }
          if (*pbVar28 != 0) break;
LAB_0022d7ea:
          uVar14 = *param_2;
          local_70 = local_70 + 1;
          if ((int)uVar14 <= local_70) {
            return 0;
          }
          iVar7 = *param_1;
          local_74 = iVar27;
          local_60 = local_60 + 1;
        }
        local_6c = 0;
        uVar15 = iVar26 + -1 >> (uVar8 & 0xff) & 0xffff;
        iVar19 = 1 << (uVar14 & 0xff);
        do {
          cVar2 = *(char *)(param_3 + 0x120);
          puVar35 = (ushort *)(local_6c * 0x18 + iVar7);
          if (cVar2 == '\x01') {
            iVar7 = (int)&DAT_0045a468 +
                    local_6c + (uint)(*(char *)((int)param_2 + 10) == '\x01') * 4;
            if (0 < local_70) {
              iVar7 = iVar7 + 1;
            }
            iVar7 = *(byte *)(iVar7 + 0x6c) + param_4 + 2;
            uVar18 = iVar7 - (uint)*(byte *)(param_3 + local_4c);
            if ((int)uVar18 < 0) {
              fVar42 = (float)VectorSignedToFloat((int)(*(ushort *)(param_3 + 0x60 + local_4c * 2) +
                                                       0x800) >>
                                                  ((uint)*(byte *)(param_3 + local_4c) - iVar7 &
                                                  0xff),(byte)(in_fpscr >> 0x16) & 3);
            }
            else {
              fVar42 = (float)VectorSignedToFloat(*(ushort *)(param_3 + 0x60 + local_4c * 2) + 0x800
                                                  << (uVar18 & 0xff),(byte)(in_fpscr >> 0x16) & 3);
            }
LAB_0022d858:
            *(float *)(puVar35 + 8) = fVar42;
          }
          else {
            if (cVar2 == '\x02') {
              dVar41 = (double)VectorSignedToFloat((param_4 & 0xff) -
                                                   (uint)*(byte *)(param_3 + local_4c),
                                                   (byte)(in_fpscr >> 0x16) & 3);
              dVar41 = pow(2.0,dVar41);
              uVar5 = *(ushort *)(param_3 + 0x60 + local_4c * 2);
              dVar44 = (double)VectorSignedFixedToFloat
                                         ((ulonglong)CONCAT24(uVar5,(uint)uVar5),0x20,0xb);
              fVar42 = (float)((dVar44 + 1.0) * (double)(float)dVar41);
              goto LAB_0022d858;
            }
            if (cVar2 == '\0') {
              puVar35[8] = 0;
              puVar35[9] = 0x3f80;
            }
            else {
              puVar35[8] = 0;
              puVar35[9] = 0;
              av_log(param_7,0x10,"Unknown quantization format\n");
            }
          }
          iVar7 = av_codec_is_encoder(*(undefined4 *)(param_7 + 0xc));
          fVar42 = *(float *)(puVar35 + 8);
          if (iVar7 == 0) {
            fVar42 = fVar42 * 0.5;
            *(float *)(puVar35 + 8) = fVar42;
          }
          uVar43 = VectorFloatToSignedFixed(fVar42,0x20,0xf);
          *(undefined4 *)(puVar35 + 6) = uVar43;
          if (local_70 == 0) {
            local_a4 = (uint)pbVar28[0xe];
            uVar18 = (int)(((uint)*(ushort *)((int)param_1 + 0xe2) -
                           (uint)*(ushort *)(param_1 + 0x38)) + iVar26 + -1) >> (uVar8 & 0xff);
            uVar24 = (int)(((uint)*(ushort *)((int)param_1 + 0xe6) -
                           (uint)*(ushort *)(param_1 + 0x39)) + iVar26 + -1) >> (uVar8 & 0xff);
            uVar22 = (uint)(byte)param_2[2];
            if (local_a4 <= (byte)param_2[2]) {
              uVar22 = local_a4;
            }
            local_a0 = (uint)pbVar28[0xf];
            puVar35[4] = (ushort)uVar22;
            uVar22 = (uint)*(byte *)((int)param_2 + 9);
            if (local_a0 <= *(byte *)((int)param_2 + 9)) {
              uVar22 = local_a0;
            }
            puVar35[5] = (ushort)uVar22;
            uVar22 = uVar15;
            uVar34 = uVar15;
          }
          else {
            iVar25 = (local_6c + 1 & 1) << (uVar8 & 0xff);
            iVar7 = ((local_6c + 1 & 3) >> 1) << (uVar8 & 0xff);
            uVar18 = (int)((((uint)*(ushort *)((int)param_1 + 0xe2) -
                            (uint)*(ushort *)(param_1 + 0x38)) - iVar25) + iVar19 + -1) >>
                     (uVar14 & 0xff);
            uVar24 = (int)((((uint)*(ushort *)((int)param_1 + 0xe6) -
                            (uint)*(ushort *)(param_1 + 0x39)) - iVar7) + iVar19 + -1) >>
                     (uVar14 & 0xff);
            bVar3 = pbVar28[0xe];
            uVar5 = (ushort)(byte)param_2[2];
            if (bVar3 <= (byte)param_2[2]) {
              uVar5 = bVar3 - 1;
            }
            puVar35[4] = uVar5;
            local_a4 = (uint)(byte)(bVar3 - 1);
            uVar5 = pbVar28[0xf] - 1;
            uVar4 = (ushort)*(byte *)((int)param_2 + 9);
            if (pbVar28[0xf] <= *(byte *)((int)param_2 + 9)) {
              uVar4 = uVar5;
            }
            local_a0 = (uint)(byte)uVar5;
            puVar35[5] = uVar4;
            uVar22 = (iVar19 - iVar25) + -1 >> (uVar14 & 0xff) & 0xffff;
            uVar34 = (iVar19 - iVar7) + -1 >> (uVar14 & 0xff) & 0xffff;
          }
          uVar5 = FUN_003e7d00(uVar22 + param_5 + -1,param_5);
          *puVar35 = uVar5;
          uVar5 = FUN_003e7d00((uVar18 & 0xffff) + param_5 + -1,param_5);
          puVar35[1] = uVar5;
          uVar5 = FUN_003e7d00(uVar34 + param_6 + -1,param_6);
          puVar35[2] = uVar5;
          uVar6 = FUN_003e7d00((uVar24 & 0xffff) + param_6 + -1,param_6);
          uVar5 = *(ushort *)(pbVar28 + 10);
          uVar4 = *(ushort *)(pbVar28 + 0xc);
          puVar35[3] = uVar6;
          if ((0x7fffffff < (uint)uVar5 * (uint)uVar4) ||
             (iVar7 = (uint)uVar4 * (uint)uVar5, 0x5555554 < iVar7)) {
            puVar35[10] = 0;
            puVar35[0xb] = 0;
            return -0xc;
          }
          iVar25 = av_mallocz(iVar7 * 0x18);
          *(int *)(puVar35 + 10) = iVar25;
          if (iVar25 == 0) {
            return -0xc;
          }
          if (iVar7 != 0) {
            uVar18 = local_6c;
            if (local_70 != 0) {
              uVar18 = local_6c + 1;
            }
            local_ac = 0;
            while( true ) {
              unaff_r10 = 1;
              uVar45 = FUN_003e7f94(local_ac,*(undefined2 *)(pbVar28 + 10));
              uVar22 = (int)((ulonglong)uVar45 >> 0x20) << local_a4 & 0xffff;
              uVar24 = (int)uVar45 << local_a0 & 0xffff;
              if (uVar22 < *puVar35) {
                uVar22 = (uint)*puVar35;
              }
              if (uVar24 < puVar35[2]) {
                uVar24 = (uint)puVar35[2];
              }
              uVar34 = uVar22 + (1 << local_a4 & 0xffffU) & 0xffff;
              uVar33 = uVar24 + (1 << local_a0 & 0xffffU) & 0xffff;
              if (puVar35[1] <= uVar34) {
                uVar34 = (uint)puVar35[1];
              }
              if (puVar35[3] <= uVar33) {
                uVar33 = (uint)puVar35[3];
              }
              uVar38 = (int)((uVar34 - uVar22) + (1 << (puVar35[4] & 0xff)) + -1) >>
                       (puVar35[4] & 0xff);
              iVar32 = local_ac * 0x18;
              puVar36 = (ushort *)(iVar25 + iVar32);
              uVar20 = (int)((1 << (puVar35[5] & 0xff)) + (uVar33 - uVar24) + -1) >>
                       (puVar35[5] & 0xff);
              puVar36[9] = (ushort)uVar34;
              puVar36[8] = (ushort)uVar22;
              puVar36[10] = (ushort)uVar24;
              puVar36[0xb] = (ushort)uVar33;
              *(short *)(iVar25 + iVar32) = (short)uVar38;
              puVar36[1] = (ushort)uVar20;
              iVar10 = FUN_0022cd18(uVar38 & 0xffff,uVar20 & 0xffff);
              *(int *)(puVar36 + 4) = iVar10;
              if (iVar10 == 0) {
                return -0xc;
              }
              iVar25 = FUN_0022cd18(*(undefined2 *)(iVar25 + iVar32),puVar36[1]);
              *(int *)(puVar36 + 2) = iVar25;
              if (iVar25 == 0) {
                return -0xc;
              }
              if ((0x7fffffff < (uint)*puVar36 * (uint)puVar36[1]) ||
                 (iVar25 = (uint)puVar36[1] * (uint)*puVar36, 0x35694 < iVar25)) {
                puVar36[6] = 0;
                puVar36[7] = 0;
                return -0xc;
              }
              puVar11 = (undefined1 *)av_mallocz(iVar25 * 0x2658);
              *(undefined1 **)(puVar36 + 6) = puVar11;
              if (puVar11 == (undefined1 *)0x0) {
                return -0xc;
              }
              if (iVar25 != 0) {
                uVar38 = (uint)puVar36[8];
                uVar29 = (uint)puVar36[10];
                uVar24 = (uint)puVar35[4];
                uVar22 = (uint)puVar35[5];
                iVar10 = 1 << (uVar24 & 0xff);
                uVar33 = ((int)uVar38 >> (uVar24 & 0xff)) << (uVar24 & 0xff) & 0xffff;
                uVar34 = (uint)puVar36[9];
                uVar23 = ((int)uVar29 >> (uVar22 & 0xff)) << (uVar22 & 0xff) & 0xffff;
                uVar20 = (uint)puVar36[0xb];
                iVar32 = 1 << (uVar22 & 0xff);
                uVar5 = *puVar36;
                if ((uVar18 & 1) == 0) {
                  if ((uVar18 & 2) == 0) {
                    puVar30 = (undefined2 *)(puVar11 + 0x2650);
                    unaff_r10 = 3;
                    iVar37 = 0;
                    do {
                      uVar45 = FUN_003e7f94(iVar37,uVar5);
                      iVar37 = iVar37 + 1;
                      uVar16 = uVar23 + ((int)uVar45 << (uVar22 & 0xff)) & 0xffff;
                      uVar12 = ((int)((ulonglong)uVar45 >> 0x20) << (uVar24 & 0xff)) + uVar33 &
                               0xffff;
                      uVar13 = uVar12;
                      if (uVar12 < uVar38) {
                        uVar13 = uVar38;
                      }
                      *puVar30 = (short)uVar13;
                      uVar13 = uVar12 + iVar10;
                      if ((int)uVar34 <= (int)(uVar12 + iVar10)) {
                        uVar13 = uVar34;
                      }
                      puVar30[1] = (short)uVar13;
                      uVar13 = uVar16 + iVar32;
                      if ((int)uVar20 <= (int)(uVar16 + iVar32)) {
                        uVar13 = uVar20;
                      }
                      puVar30[3] = (short)uVar13;
                      if (uVar16 < uVar29) {
                        uVar16 = uVar29;
                      }
                      puVar30[2] = (short)uVar16;
                      puVar30 = puVar30 + 0x132c;
                      puVar11[9] = 0;
                      puVar11[8] = 3;
                      *(undefined2 *)(puVar11 + 4) = 0;
                      *(undefined2 *)(puVar11 + 6) = 0;
                      *puVar11 = 0;
                      puVar11 = puVar11 + 0x2658;
                    } while (iVar25 != iVar37);
                  }
                  else {
                    puVar30 = (undefined2 *)(puVar11 + 0x2650);
                    iVar37 = *param_1;
                    unaff_r10 = 0;
                    do {
                      uVar45 = FUN_003e7f94(unaff_r10,uVar5);
                      unaff_r10 = unaff_r10 + 1;
                      uVar16 = uVar23 + ((int)uVar45 << (uVar22 & 0xff)) & 0xffff;
                      uVar13 = ((int)((ulonglong)uVar45 >> 0x20) << (uVar24 & 0xff)) + uVar33 &
                               0xffff;
                      uVar12 = uVar16 + iVar32;
                      if ((int)uVar20 <= (int)(uVar16 + iVar32)) {
                        uVar12 = uVar20;
                      }
                      puVar30[3] = (short)uVar12;
                      if (uVar16 < uVar29) {
                        uVar16 = uVar29;
                      }
                      puVar30[2] = (short)uVar16;
                      uVar39 = uVar13 + iVar10;
                      if ((int)uVar34 <= (int)(uVar13 + iVar10)) {
                        uVar39 = uVar34;
                      }
                      puVar30[1] = (short)uVar39;
                      if (uVar13 < uVar38) {
                        uVar13 = uVar38;
                      }
                      *puVar30 = (short)uVar13;
                      sVar17 = *(short *)(iVar37 + local_74 + 8) - *(short *)(iVar37 + local_74 + 6)
                      ;
                      puVar30[2] = (short)uVar16 + sVar17;
                      puVar30[3] = (short)uVar12 + sVar17;
                      puVar30 = puVar30 + 0x132c;
                      puVar11[9] = 0;
                      puVar11[8] = 3;
                      *(undefined2 *)(puVar11 + 4) = 0;
                      *(undefined2 *)(puVar11 + 6) = 0;
                      *puVar11 = 0;
                      puVar11 = puVar11 + 0x2658;
                    } while (iVar25 != unaff_r10);
                  }
                }
                else if ((uVar18 & 2) == 0) {
                  psVar31 = (short *)(puVar11 + 0x2650);
                  iVar37 = *param_1 + local_74;
                  unaff_r10 = 0;
                  do {
                    uVar45 = FUN_003e7f94(unaff_r10,uVar5);
                    unaff_r10 = unaff_r10 + 1;
                    uVar13 = ((int)uVar45 << (uVar22 & 0xff)) + uVar23 & 0xffff;
                    uVar12 = ((int)((ulonglong)uVar45 >> 0x20) << (uVar24 & 0xff)) + uVar33 & 0xffff
                    ;
                    uVar16 = uVar12;
                    if (uVar12 < uVar38) {
                      uVar16 = uVar38;
                    }
                    *psVar31 = (short)uVar16;
                    uVar39 = uVar12 + iVar10;
                    if ((int)uVar34 <= (int)(uVar12 + iVar10)) {
                      uVar39 = uVar34;
                    }
                    psVar31[1] = (short)uVar39;
                    uVar12 = uVar13 + iVar32;
                    if ((int)uVar20 <= (int)(uVar13 + iVar32)) {
                      uVar12 = uVar20;
                    }
                    psVar31[3] = (short)uVar12;
                    if (uVar13 < uVar29) {
                      uVar13 = uVar29;
                    }
                    psVar31[2] = (short)uVar13;
                    sVar17 = *(short *)(iVar37 + 4) - *(short *)(iVar37 + 2);
                    *psVar31 = (short)uVar16 + sVar17;
                    psVar31[1] = (short)uVar39 + sVar17;
                    psVar31 = psVar31 + 0x132c;
                    puVar11[9] = 0;
                    puVar11[8] = 3;
                    *(undefined2 *)(puVar11 + 4) = 0;
                    *(undefined2 *)(puVar11 + 6) = 0;
                    *puVar11 = 0;
                    puVar11 = puVar11 + 0x2658;
                  } while (iVar25 != unaff_r10);
                }
                else {
                  unaff_r10 = 0;
                  psVar31 = (short *)(puVar11 + 0x2650);
                  iVar37 = *param_1 + local_74;
                  do {
                    uVar45 = FUN_003e7f94(unaff_r10,uVar5);
                    unaff_r10 = unaff_r10 + 1;
                    uVar16 = ((int)((ulonglong)uVar45 >> 0x20) << (uVar24 & 0xff)) + uVar33 & 0xffff
                    ;
                    uVar12 = uVar23 + ((int)uVar45 << (uVar22 & 0xff)) & 0xffff;
                    uVar13 = uVar12 + iVar32;
                    if ((int)uVar20 <= (int)(uVar12 + iVar32)) {
                      uVar13 = uVar20;
                    }
                    psVar31[3] = (short)uVar13;
                    uVar39 = uVar16 + iVar10;
                    if ((int)uVar34 <= (int)(uVar16 + iVar10)) {
                      uVar39 = uVar34;
                    }
                    psVar31[1] = (short)uVar39;
                    if (uVar16 < uVar38) {
                      uVar16 = uVar38;
                    }
                    *psVar31 = (short)uVar16;
                    if (uVar12 < uVar29) {
                      uVar12 = uVar29;
                    }
                    psVar31[2] = (short)uVar12;
                    sVar17 = *(short *)(iVar37 + 4) - *(short *)(iVar37 + 2);
                    *psVar31 = (short)uVar16 + sVar17;
                    psVar31[1] = (short)uVar39 + sVar17;
                    sVar17 = *(short *)(iVar37 + 8) - *(short *)(iVar37 + 6);
                    psVar31[2] = (short)uVar12 + sVar17;
                    psVar31[3] = (short)uVar13 + sVar17;
                    psVar31 = psVar31 + 0x132c;
                    puVar11[9] = 0;
                    puVar11[8] = 3;
                    *(undefined2 *)(puVar11 + 4) = 0;
                    *(undefined2 *)(puVar11 + 6) = 0;
                    *puVar11 = 0;
                    puVar11 = puVar11 + 0x2658;
                  } while (iVar25 != unaff_r10);
                }
              }
              local_ac = local_ac + 1;
              if (iVar7 == local_ac) break;
              iVar25 = *(int *)(puVar35 + 10);
            }
          }
          local_6c = local_6c + 1;
          local_4c = local_4c + 1;
          if ((int)(uint)*pbVar28 <= (int)local_6c) goto LAB_0022d7ea;
          iVar7 = *(int *)(pbVar28 + 0x10);
        } while( true );
      }
    }
    else {
      local_80 = -0xc;
      *param_1 = 0;
    }
  }
  return local_80;
}
