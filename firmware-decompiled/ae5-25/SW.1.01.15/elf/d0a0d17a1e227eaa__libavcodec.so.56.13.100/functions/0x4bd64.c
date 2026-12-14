// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、FUN_003e7d00、packet、avpriv_float_dsp_alloc、FUN_0004b610，使用字符串 "Missing or incomplete extradata "，并访问全局量 DAT_005bd020，根据条件分支处理。
// 名称：FUN_0004bd64
// 地址：0x4bd64
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0004bd64(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined2 uVar8;
  ushort uVar9;
  byte bVar10;
  byte bVar11;
  short sVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  short *psVar17;
  undefined4 uVar18;
  short extraout_r1;
  short extraout_r1_00;
  int extraout_r1_01;
  uint uVar19;
  byte *pbVar20;
  int iVar21;
  byte *pbVar22;
  byte *pbVar23;
  short *psVar24;
  undefined1 *puVar25;
  int iVar26;
  int *piVar27;
  uint uVar28;
  uint *puVar29;
  float *pfVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  int *piVar36;
  uint in_fpscr;
  double dVar37;
  float fVar38;
  float fVar39;
  double dVar40;
  undefined8 uVar41;
  int local_84;
  byte *local_78;
  byte *local_74;
  uint *local_70;
  short *local_6c;
  int local_50 [7];

  puVar29 = *(uint **)(param_1 + 0x60);
  iVar26 = *(int *)(param_1 + 0x3c);
  if ((puVar29 == (uint *)0x0) || (*(int *)(param_1 + 100) < 0xc)) {
    av_log(param_1,0x10,"Missing or incomplete extradata\n");
    return -0x41444e49;
  }
  uVar19 = *puVar29;
  uVar19 = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
           uVar19 >> 0x18;
  iVar21 = uVar19 + 1;
  *(int *)(param_1 + 0x1a0) = iVar21;
  uVar32 = puVar29[1];
  iVar33 = (uVar32 << 0x18 | (uVar32 >> 8 & 0xff) << 0x10 | (uVar32 >> 0x10 & 0xff) << 8 |
           uVar32 >> 0x18) * 1000;
  *(int *)(param_1 + 0x48) = iVar33;
  uVar32 = puVar29[2];
  uVar32 = uVar32 << 0x18 | (uVar32 >> 8 & 0xff) << 0x10 | (uVar32 >> 0x10 & 0xff) << 8 |
           uVar32 >> 0x18;
  if (0x24 < uVar32 - 8) {
    av_log(param_1,0x10,"Unsupported sample rate\n");
    return -0x41444e49;
  }
  if (uVar32 == 0x16) {
    *(undefined4 *)(param_1 + 0x19c) = 0x5622;
  }
  else if (uVar32 == 0x2c) {
    *(undefined4 *)(param_1 + 0x19c) = 0xac44;
  }
  else if (uVar32 == 0xb) {
    *(undefined4 *)(param_1 + 0x19c) = 0x2b11;
  }
  else {
    *(uint *)(param_1 + 0x19c) = uVar32 * 1000;
  }
  if (1 < uVar19) {
    av_log(param_1,0x10,"Unsupported number of channels: %i\n");
    return -1;
  }
  if (iVar21 == 1) {
    uVar18 = 4;
  }
  else {
    uVar18 = 3;
  }
  *(undefined4 *)(param_1 + 0x1c0) = uVar18;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  iVar21 = FUN_003e7d00(iVar33,iVar21 * 1000);
  if (0x28 < iVar21 - 8U) {
    av_log(param_1,0x10,"Bad bitrate per channel value %d\n",iVar21);
    return -0x41444e49;
  }
  iVar21 = iVar21 + uVar32 * 0x100;
  if (iVar21 == 0x1614) {
    *(undefined **)(iVar26 + 200) = &DAT_005bd020;
  }
  else if (iVar21 < 0x1615) {
    if (iVar21 == 0xb0a) {
      *(undefined **)(iVar26 + 200) = &DAT_005bcf30;
    }
    else if (iVar21 < 0xb0b) {
      if (iVar21 == 0x808) {
        *(undefined **)(iVar26 + 200) = &DAT_005bce40;
      }
      else {
        if (iVar21 != 0xb08) goto LAB_0004bf12;
        *(undefined **)(iVar26 + 200) = &DAT_005bceb8;
      }
    }
    else {
      if (iVar21 != 0x1010) goto LAB_0004bf12;
      *(undefined **)(iVar26 + 200) = &DAT_005bcfa8;
    }
  }
  else if (iVar21 == 0x2c28) {
    *(undefined **)(iVar26 + 200) = &DAT_005bd188;
  }
  else if (iVar21 < 0x2c29) {
    if (iVar21 == 0x1618) {
      *(undefined **)(iVar26 + 200) = &DAT_005bd098;
    }
    else {
      if (iVar21 != 0x1620) goto LAB_0004bf12;
      *(undefined **)(iVar26 + 200) = &DAT_005bd110;
    }
  }
  else {
    if (iVar21 != 0x2c30) {
LAB_0004bf12:
      av_log(param_1,0x10,"This version does not support %d kHz - %d kbit/s/ch mode.\n",uVar32);
      return -1;
    }
    *(undefined **)(iVar26 + 200) = &DAT_005bd200;
  }
  uVar9 = *(ushort *)(*(int *)(iVar26 + 200) + 0x60);
  *(undefined4 *)(iVar26 + 0x8fec) = 0x33dd51;
  *(undefined1 **)(iVar26 + 0x8ff0) = &LAB_0033d7f8_1;
  *(undefined4 *)(iVar26 + 0x8ff4) = 0x33d955;
  uVar18 = *(undefined4 *)(param_1 + 0x19c);
  *(undefined4 *)(iVar26 + 0x8fe8) = 0;
  iVar21 = FUN_003e7d00(iVar33 * (uint)uVar9,uVar18);
  iVar33 = *(int *)(param_1 + 0x1b0);
  *(undefined4 *)(iVar26 + 0xcc) = 0;
  *(int *)(iVar26 + 0x8594) = iVar21 + 8;
  if ((iVar33 != 0) && (iVar26 = FUN_003e7d00(iVar33 << 3), 1 < iVar26)) {
    av_log(param_1,0x10,"VQF TwinVQ should have only one frame per packet\n");
    return -0x41444e49;
  }
  piVar36 = *(int **)(param_1 + 0x3c);
  iVar26 = *(int *)(param_1 + 0x1b0);
  *piVar36 = param_1;
  *(undefined4 *)(param_1 + 0x1a4) = 8;
  if (iVar26 == 0) {
    *(int *)(param_1 + 0x1b0) = piVar36[0x2165] + 7 >> 3;
  }
  else if (iVar26 * 8 < piVar36[0x2165]) {
    av_log(param_1,0x10,"Block align is %d bits, expected %d\n",iVar26 << 3,piVar36[0x2165]);
    return -0x41444e49;
  }
  uVar41 = FUN_003e7d00(*(int *)(param_1 + 0x1b0) << 3,piVar36[0x2165]);
  iVar26 = (int)uVar41;
  piVar36[0x2166] = iVar26;
  if (2 < iVar26) {
    av_log(param_1,0x10,"Too many frames per packet (%d)\n");
    return -0x41444e49;
  }
  iVar26 = avpriv_float_dsp_alloc
                     (*(uint *)(param_1 + 0x58) & 0x800000,(int)((ulonglong)uVar41 >> 0x20),0x8598,
                      iVar26);
  piVar36[1] = iVar26;
  if (iVar26 == 0) {
    FUN_0004b610(param_1);
    return -0xc;
  }
  fVar39 = 2.0;
  puVar25 = (undefined1 *)piVar36[0x32];
  piVar27 = piVar36 + 2;
  iVar21 = 0;
  iVar26 = *(int *)(*piVar36 + 0x1a0);
  uVar1 = *puVar25;
  uVar8 = *(undefined2 *)(puVar25 + 0x60);
  uVar2 = puVar25[0x20];
  if (iVar26 != 1) {
    fVar39 = 1.0;
  }
  do {
    uVar19 = FUN_003e7d00(*(undefined2 *)(piVar36[0x32] + 0x60),
                          *(undefined1 *)(piVar36[0x32] + iVar21 * 0x20));
    fVar38 = (float)VectorSignedToFloat(uVar19,(byte)(in_fpscr >> 0x16) & 3);
    local_84 = FUN_0003dc1c(SUB84(-(SQRT((double)(fVar39 / fVar38)) * 3.0517578125e-05),0),piVar27,
                            0x20 - LZCOUNT(uVar19 | 1),1);
    if (local_84 != 0) goto LAB_0004ba04;
    iVar21 = iVar21 + 1;
    piVar27 = piVar27 + 0x10;
  } while (iVar21 != 3);
  iVar21 = av_malloc((uint)*(ushort *)(puVar25 + 0x60) << 2);
  piVar36[0x2164] = iVar21;
  if (iVar21 == 0) {
    local_84 = -0xc;
    av_log(*piVar36,0x10,"Cannot allocate memory.\n");
  }
  else {
    iVar26 = iVar26 * 4;
    if (iVar26 == 0) {
      piVar36[0x215b] = 0;
    }
    else {
      uVar19 = FUN_003e7a88(0x7fffffff,iVar26);
      if ((uint)*(ushort *)(puVar25 + 0x60) * 2 < uVar19) {
        iVar21 = av_malloc(iVar26 * (uint)*(ushort *)(puVar25 + 0x60) * 2);
        piVar36[0x215b] = iVar21;
        if (iVar21 != 0) {
          if ((uint)*(ushort *)(puVar25 + 0x60) * 2 < uVar19) {
            iVar21 = av_malloc((uint)*(ushort *)(puVar25 + 0x60) * 2 * iVar26);
            piVar36[0x215c] = iVar21;
            if (iVar21 != 0) {
              if ((uint)*(ushort *)(puVar25 + 0x60) * 2 < uVar19) {
                iVar26 = av_malloc((uint)*(ushort *)(puVar25 + 0x60) * 2 * iVar26);
                piVar36[0x215d] = iVar26;
                if (iVar26 != 0) {
                  iVar26 = 0;
                  piVar27 = piVar36 + 0x2161;
                  while( true ) {
                    uVar19 = FUN_003e7d00((uint)*(ushort *)(puVar25 + 0x60) << 2,puVar25[iVar26 * 8]
                                         );
                    pfVar13 = (float *)av_malloc(uVar19 & 0xfffffffc);
                    *piVar27 = (int)pfVar13;
                    if (pfVar13 == (float *)0x0) break;
                    dVar40 = (double)VectorSignedToFloat(uVar19,(byte)(in_fpscr >> 0x16) & 3);
                    iVar21 = 1;
                    pfVar30 = pfVar13;
                    do {
                      iVar33 = iVar21 + 2;
                      dVar37 = (double)VectorSignedToFloat(iVar21,(byte)(in_fpscr >> 0x16) & 3);
                      dVar37 = cos(dVar37 * (6.283185307179586 / dVar40));
                      *pfVar30 = (float)dVar37;
                      pfVar30 = pfVar30 + 1;
                      iVar21 = iVar33;
                    } while (iVar33 != ((int)uVar19 >> 3) * 2 + 3);
                    pfVar30 = (float *)((uVar19 & 0xfffffffc) + (int)pfVar13);
                    for (iVar21 = 1; pfVar13 = pfVar13 + 1, iVar21 < (int)uVar19 >> 3;
                        iVar21 = iVar21 + 1) {
                      pfVar30 = pfVar30 + -1;
                      *pfVar30 = *pfVar13;
                    }
                    iVar26 = iVar26 + 4;
                    piVar27 = piVar27 + 1;
                    if (iVar26 == 0xc) {
                      uVar19 = FUN_003e7d00(uVar8,uVar2);
                      FUN_00048f10(0x1f - LZCOUNT(uVar19 | 1));
                      iVar26 = FUN_003e7d00(uVar8,uVar1);
                      FUN_00048f10(0x1f - LZCOUNT(iVar26 >> 1 | 1));
                      FUN_00048f10(0x1f - LZCOUNT(*(ushort *)(puVar25 + 0x60) | 1));
                      iVar26 = *piVar36;
                      pbVar20 = (byte *)piVar36[0x32];
                      iVar21 = *(int *)(iVar26 + 0x1a0);
                      uVar9 = *(ushort *)(pbVar20 + 0x60);
                      bVar10 = pbVar20[0x6b];
                      bVar11 = pbVar20[0x68];
                      iVar33 = *(int *)(iVar26 + 0x48);
                      bVar3 = pbVar20[0x69];
                      bVar4 = pbVar20[0x6a];
                      bVar5 = pbVar20[0x73];
                      bVar6 = pbVar20[0x71];
                      bVar7 = pbVar20[0x70];
                      uVar18 = *(undefined4 *)(iVar26 + 0x19c);
                      pbVar22 = pbVar20;
                      piVar27 = local_50 + 3;
                      do {
                        pbVar23 = pbVar22 + 0x20;
                        *piVar27 = (int)(short)(ushort)pbVar22[0x10] *
                                   (int)(short)(ushort)pbVar22[0x11] * iVar21 + iVar21;
                        pbVar22 = pbVar23;
                        piVar27 = piVar27 + 1;
                      } while (pbVar20 + 0x60 != pbVar23);
                      iVar26 = iVar21 * ((uint)bVar10 * (uint)bVar4 + (uint)bVar11 + (uint)bVar3);
                      local_50[1] = iVar26 + iVar21 * 8 + 4;
                      local_50[0] = (uint)*pbVar20 * (iVar21 * 5 + local_50[3]) + local_50[1];
                      local_50[1] = (uint)pbVar20[0x20] * (iVar21 * 5 + local_50[4]) + local_50[1];
                      local_50[2] = iVar21 * ((uint)bVar7 + (uint)bVar5 + (uint)bVar6) +
                                    local_50[5] + iVar26 + 4 + iVar21 * 8;
                      if ((piVar36[0x23fa] == 1) && (piVar36[0x33] == 0)) {
                        local_50[1] = local_50[1] + 2;
                        local_50[2] = local_50[2] + 2;
                      }
                      iVar35 = 0;
                      local_78 = (byte *)(piVar36 + 0x214c);
                      iVar26 = FUN_003e7d00(iVar33 * (uint)uVar9,uVar18);
                      pbVar22 = local_78;
                      piVar27 = piVar36 + 0x2153;
                      local_70 = (uint *)(piVar36 + 0x214e);
                      do {
                        if (iVar35 == 3) {
                          iVar33 = iVar21 * (uint)bVar6;
                          uVar19 = (uint)pbVar20[0x72];
                        }
                        else {
                          iVar33 = iVar26 - local_50[iVar35];
                          uVar19 = (uint)uVar9;
                        }
                        iVar31 = iVar21 * uVar19;
                        iVar14 = FUN_003e7d00(iVar33 + 0xd,0xe);
                        iVar35 = iVar35 + 1;
                        piVar27[4] = iVar14;
                        iVar15 = FUN_003e7d00(iVar14 + iVar33 + -1,iVar14);
                        iVar16 = FUN_003e7d00(iVar33,iVar14);
                        pbVar22[0xc] = (byte)((iVar15 + 1) / 2);
                        pbVar22[0x14] = (byte)(iVar15 / 2);
                        pbVar22[0x15] = (byte)(iVar16 / 2);
                        pbVar22[0xd] = (byte)((iVar16 + 1) / 2);
                        *piVar27 = iVar14 - (iVar15 * iVar14 - iVar33);
                        bVar10 = FUN_003e7d00(iVar14 + iVar31 + -1,iVar14);
                        *pbVar22 = bVar10;
                        bVar11 = FUN_003e7d00(iVar31,iVar14);
                        pbVar22[1] = bVar11;
                        *(byte *)local_70 = (char)iVar14 - (bVar10 * (char)iVar14 - (char)iVar31);
                        pbVar22 = pbVar22 + 2;
                        piVar27 = piVar27 + 1;
                        local_70 = (uint *)((int)local_70 + 1);
                      } while (iVar35 != 4);
                      iVar26 = piVar36[0x2164];
                      iVar33 = 0;
                      local_6c = (short *)((int)piVar36 + 0x52e);
                      local_74 = (byte *)(piVar36 + 0x214e);
                      local_70 = (uint *)(piVar36 + 0x2157);
                      do {
                        if (iVar33 == 3) {
                          uVar19 = (uint)pbVar20[0x72];
                          iVar35 = iVar21;
                        }
                        else {
                          iVar35 = (uint)pbVar20[iVar33 * 0x20] * iVar21;
                          uVar19 = FUN_003e7d00(*(undefined2 *)(pbVar20 + 0x60));
                        }
                        iVar14 = 0;
                        uVar28 = *local_70;
                        for (uVar32 = 0; (int)uVar32 < (int)(uint)*local_78; uVar32 = uVar32 + 1) {
                          if (iVar35 == 1) {
LAB_0004bc64:
                            uVar34 = 0;
                          }
                          else {
                            if (iVar33 != 2) {
                              if ((uVar28 & 1) == 0) goto LAB_0004bc52;
                              goto LAB_0004bc64;
                            }
                            FUN_003e7f94(uVar28,iVar35);
                            if (extraout_r1_01 != 0) goto LAB_0004bc64;
LAB_0004bc52:
                            if (local_78[1] == uVar32) goto LAB_0004bc64;
                            if (iVar33 == 2) {
                              uVar34 = uVar32;
                            }
                            else {
                              uVar34 = uVar32 * uVar32;
                            }
                          }
                          psVar24 = (short *)(iVar26 + iVar14 * 2);
                          for (iVar15 = 0;
                              (iVar15 < (int)uVar28 && (iVar14 + iVar15 < (int)(uVar19 * iVar35)));
                              iVar15 = iVar15 + 1) {
                            FUN_003e7f94(uVar34 + iVar15,uVar28);
                            *psVar24 = extraout_r1 + (short)iVar14;
                            psVar24 = psVar24 + 1;
                          }
                          iVar14 = iVar14 + uVar28;
                        }
                        bVar10 = *local_74;
                        iVar14 = 0;
                        for (iVar15 = 0; iVar15 < (int)uVar28; iVar15 = iVar15 + 1) {
                          psVar17 = (short *)(iVar26 + iVar15 * 2);
                          psVar24 = local_6c + iVar14 + 1;
                          for (iVar16 = 0; iVar16 < (int)(uint)local_78[(int)(uint)bVar10 <= iVar15]
                              ; iVar16 = iVar16 + 1) {
                            sVar12 = *psVar17;
                            psVar17 = psVar17 + uVar28;
                            *psVar24 = sVar12;
                            psVar24 = psVar24 + 1;
                          }
                          iVar14 = iVar16 + iVar14;
                        }
                        psVar24 = local_6c;
                        for (iVar14 = 0; iVar14 < (int)(uVar19 * iVar35); iVar14 = iVar14 + 1) {
                          psVar24 = psVar24 + 1;
                          sVar12 = FUN_003e7f94((int)*psVar24,iVar35);
                          *psVar24 = extraout_r1_00 * (short)uVar19 + sVar12;
                        }
                        iVar33 = iVar33 + 1;
                        local_6c = local_6c + 0x1000;
                        local_78 = local_78 + 2;
                        local_74 = local_74 + 1;
                        local_70 = local_70 + 1;
                        if (iVar33 == 4) {
                          piVar36[0x5c] = 0x3dcccccd;
                          piVar36[0x5d] = 0x3dcccccd;
                          piVar36[0x5e] = 0x3dcccccd;
                          return 0;
                        }
                      } while( true );
                    }
                  }
                  local_84 = -0xc;
                  av_log(*piVar36,0x10,"Cannot allocate memory.\n");
                  goto LAB_0004ba04;
                }
              }
              else {
                piVar36[0x215d] = 0;
              }
              local_84 = -0xc;
              av_log(*piVar36,0x10,"Cannot allocate memory.\n");
              goto LAB_0004ba04;
            }
          }
          else {
            piVar36[0x215c] = 0;
          }
          local_84 = -0xc;
          av_log(*piVar36,0x10,"Cannot allocate memory.\n");
          goto LAB_0004ba04;
        }
      }
      else {
        piVar36[0x215b] = 0;
      }
    }
    local_84 = -0xc;
    av_log(*piVar36,0x10,"Cannot allocate memory.\n");
  }
LAB_0004ba04:
  av_log(param_1,0x10,"Error initializing MDCT\n");
  FUN_0004b610(param_1);
  return local_84;
}
