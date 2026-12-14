// 功能：实现 audio_resample：处理相关业务逻辑；调用 av_free、av_malloc、av_log、av_audio_convert、VectorSignedToFloat，使用字符串 "Could not allocate buffer "，并访问全局量 LAB_002f5b2c，根据条件分支处理。
// 名称：audio_resample
// 地址：0x2f59d4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int audio_resample(undefined4 *param_1,ushort *param_2,ushort *param_3,int param_4)

{
  longlong lVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  ushort uVar9;
  void *pvVar10;
  ushort *puVar11;
  undefined4 uVar12;
  ushort *puVar13;
  ushort **ppuVar14;
  int iVar15;
  ushort *puVar16;
  ushort *puVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  int iVar22;
  ushort *puVar23;
  ushort *puVar24;
  undefined4 *puVar25;
  int *piVar26;
  ushort *puVar27;
  int iVar28;
  uint uVar29;
  ushort *puVar30;
  ushort *puVar31;
  ushort *puVar32;
  uint in_fpscr;
  float fVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  int local_fc;
  ushort *local_f8;
  ushort *local_f4;
  ushort *local_e4;
  ushort *local_e0;
  ushort *local_dc;
  undefined4 local_b8;
  undefined4 local_b4;
  ushort *local_b0;
  ushort *local_ac;
  int local_a8 [8];
  ushort *local_88 [7];
  undefined4 uStack_6c;
  ushort *local_68 [4];
  ushort *local_58;
  ushort *local_54;
  ushort *local_50;
  ushort *local_4c;
  ushort *local_48 [9];

  local_e0 = param_3;
  if (param_1[0x10] != 1) {
    iVar15 = param_1[0xb] * param_4;
    local_a8[0] = param_1[0x12];
    local_88[0] = (ushort *)0x2;
    uVar18 = iVar15 * 2;
    local_68[0] = param_3;
    if (param_1[0x16] == 0 || (uint)param_1[0x16] < uVar18) {
      av_free(param_1[0x14]);
      param_1[0x16] = uVar18;
      local_48[0] = (ushort *)av_malloc(uVar18);
      param_1[0x14] = local_48[0];
      if (local_48[0] == (ushort *)0x0) {
        av_log(*param_1,0x10,"Could not allocate buffer\n");
        return 0;
      }
      iVar15 = param_1[0xb] * param_4;
    }
    else {
      local_48[0] = (ushort *)param_1[0x14];
    }
    iVar15 = av_audio_convert(param_1[0xe],local_48,local_88,local_68,local_a8,iVar15);
    if (iVar15 < 0) {
      av_log(*param_1,0x10,"Audio sample format conversion failed\n");
      return 0;
    }
    local_e0 = (ushort *)param_1[0x14];
  }
  if (param_1[0x11] == 1) {
    local_dc = (ushort *)0x0;
  }
  fVar33 = (float)VectorSignedToFloat(param_1[0xc] * param_4 * 2,(byte)(in_fpscr >> 0x16) & 3);
  uVar18 = (uint)(fVar33 * (float)param_1[10] + 16.0);
  local_e4 = param_2;
  if (param_1[0x11] != 1) {
    iVar15 = av_get_bytes_per_sample();
    uVar29 = param_1[0xc] * uVar18 * iVar15;
    if ((param_1[0x17] == 0) || ((uint)param_1[0x17] < uVar29)) {
      av_free(param_1[0x15]);
      param_1[0x17] = uVar29;
      local_e4 = (ushort *)av_malloc(uVar29);
      param_1[0x15] = local_e4;
      if (local_e4 == (ushort *)0x0) {
        av_log(*param_1,0x10,"Could not allocate buffer\n");
        return 0;
      }
    }
    else {
      local_e4 = (ushort *)param_1[0x15];
    }
    local_dc = param_2;
  }
  iVar15 = param_1[0xd];
  if (iVar15 < 1) {
    iVar28 = param_1[9];
  }
  else {
    iVar28 = param_1[9];
    if (0x3ffffffe < uVar18) {
      if ((uint)(param_4 + iVar28) < 0x3fffffff) {
        local_a8[0] = av_malloc((param_4 + iVar28) * 2);
      }
      else {
        local_a8[0] = 0;
      }
      local_88[0] = (ushort *)0x0;
LAB_002f5b2c:
      iVar19 = 0;
      av_log(*param_1,0x10,"Could not allocate buffer\n");
      goto LAB_002f5b3c;
    }
    puVar21 = &uStack_6c;
    iVar19 = 0;
    puVar25 = param_1;
    do {
      if (0x3ffffffe < (uint)(param_4 + iVar28)) {
        local_a8[iVar19] = 0;
        puVar11 = (ushort *)av_malloc(uVar18 << 1);
        local_88[iVar19] = puVar11;
        goto LAB_002f5b2c;
      }
      pvVar10 = (void *)av_malloc((param_4 + iVar28) * 2);
      local_a8[iVar19] = (int)pvVar10;
      puVar11 = (ushort *)av_malloc(uVar18 << 1);
      local_88[iVar19] = puVar11;
      iVar19 = iVar19 + 1;
      if (puVar11 == (ushort *)0x0 || pvVar10 == (void *)0x0) goto LAB_002f5b2c;
      iVar28 = param_1[9];
      puVar25 = puVar25 + 1;
      memcpy(pvVar10,(void *)*puVar25,iVar28 * 2);
      iVar15 = param_1[0xd];
      puVar21 = puVar21 + 1;
      *puVar21 = (void *)((int)pvVar10 + iVar28 * 2);
    } while (iVar19 < iVar15);
  }
  iVar20 = param_1[0xb];
  local_fc = param_1[0xc];
  if (iVar20 == 2) {
    if (local_fc != 1) {
LAB_002f5bf6:
      if (local_fc < iVar20 || iVar20 < 2) {
        local_48[0] = local_e4;
        memcpy(local_68[0],local_e0,param_4 << 1);
      }
      else {
        memcpy(local_48,local_88,iVar20 << 2);
        if (0 < param_4) {
          bVar4 = false;
          iVar19 = 0;
          bVar5 = false;
          bVar6 = false;
          bVar7 = false;
          bVar3 = false;
          local_f8 = local_50;
          local_f4 = local_4c;
          bVar8 = false;
          puVar11 = local_68[2];
          puVar16 = local_58;
          puVar23 = local_68[3];
          puVar30 = local_54;
          do {
            puVar27 = local_68[0] + 1;
            puVar32 = local_68[1] + 1;
            *local_68[0] = *local_e0;
            *local_68[1] = local_e0[1];
            puVar13 = puVar11;
            puVar17 = puVar16;
            puVar24 = puVar23;
            puVar31 = puVar30;
            if (iVar20 != 2) {
              puVar13 = puVar11 + 1;
              *puVar11 = local_e0[2];
              bVar8 = true;
              if (iVar20 != 3) {
                puVar24 = puVar23 + 1;
                *puVar23 = local_e0[3];
                bVar7 = bVar8;
                if (iVar20 != 4) {
                  puVar17 = puVar16 + 1;
                  *puVar16 = local_e0[4];
                  bVar5 = bVar8;
                  if (iVar20 != 5) {
                    puVar31 = puVar30 + 1;
                    *puVar30 = local_e0[5];
                    bVar6 = bVar8;
                    if (iVar20 != 6) {
                      *local_f8 = local_e0[6];
                      bVar4 = bVar8;
                      if (iVar20 == 7) {
                        local_f8 = local_f8 + 1;
                      }
                      else {
                        *local_f4 = local_e0[7];
                        bVar3 = true;
                        local_f8 = local_f8 + 1;
                        local_f4 = local_f4 + 1;
                      }
                    }
                  }
                }
              }
            }
            iVar19 = iVar19 + 1;
            local_e0 = local_e0 + iVar20;
            puVar11 = puVar13;
            puVar16 = puVar17;
            puVar23 = puVar24;
            local_68[0] = puVar27;
            puVar30 = puVar31;
            local_68[1] = puVar32;
          } while (param_4 != iVar19);
          if (bVar3) {
            local_4c = local_f4;
          }
          if (bVar8) {
            local_68[2] = puVar13;
          }
          if (bVar7) {
            local_68[3] = puVar24;
          }
          if (bVar5) {
            local_58 = puVar17;
          }
          if (bVar6) {
            local_54 = puVar31;
          }
          if (bVar4) {
            local_50 = local_f8;
          }
        }
      }
      goto LAB_002f5c1c;
    }
    local_48[0] = local_e4;
    if (param_4 < 4) {
      puVar11 = local_68[0];
      iVar19 = param_4;
    }
    else {
      uVar29 = param_4 - 4U >> 2;
      puVar11 = local_68[0] + 4;
      puVar16 = local_e0;
      do {
        puVar23 = puVar11 + 4;
        puVar11[-4] = (ushort)((int)(short)*puVar16 + (int)(short)puVar16[1] >> 1);
        puVar11[-3] = (ushort)((int)(short)puVar16[2] + (int)(short)puVar16[3] >> 1);
        puVar11[-2] = (ushort)((int)(short)puVar16[4] + (int)(short)puVar16[5] >> 1);
        puVar11[-1] = (ushort)((int)(short)puVar16[6] + (int)(short)puVar16[7] >> 1);
        puVar11 = puVar23;
        puVar16 = puVar16 + 8;
      } while (local_68[0] + uVar29 * 4 + 8 != puVar23);
      local_e0 = local_e0 + (uVar29 + 1) * 8;
      puVar11 = local_68[0] + (uVar29 + 1) * 4;
      iVar19 = (param_4 - 4U) + uVar29 * -4;
    }
    if (((iVar19 < 1) ||
        (*puVar11 = (ushort)((int)(short)local_e0[1] + (int)(short)*local_e0 >> 1), iVar19 == 1)) ||
       (puVar11[1] = (ushort)((int)(short)local_e0[3] + (int)(short)local_e0[2] >> 1), iVar19 != 3))
    {
      if (iVar15 < 1) goto LAB_002f5e5e;
LAB_002f5c2a:
      iVar20 = 0;
      piVar26 = local_a8;
      ppuVar14 = local_48;
      do {
        iVar20 = iVar20 + 1;
        iVar22 = *piVar26;
        iVar19 = av_resample(*param_1,*ppuVar14,iVar22,&local_ac,param_4 + iVar28,uVar18,
                             iVar20 == iVar15);
        iVar15 = (param_4 + iVar28) - (int)local_ac;
        uVar12 = param_1[iVar20];
        param_1[9] = iVar15;
        pvVar10 = (void *)av_realloc_array(uVar12,iVar15,2);
        iVar15 = param_1[9];
        param_1[iVar20] = pvVar10;
        memcpy(pvVar10,(void *)(iVar22 + (int)local_ac * 2),iVar15 << 1);
        iVar15 = param_1[0xd];
        piVar26 = piVar26 + 1;
        ppuVar14 = ppuVar14 + 1;
      } while (iVar20 < iVar15);
      local_fc = param_1[0xc];
      iVar20 = param_1[0xb];
      if (local_fc != 2) goto LAB_002f5c9a;
      if (iVar20 == 1) {
        if (iVar19 < 4) {
          puVar11 = local_e4;
          puVar16 = local_48[0];
          iVar15 = iVar19;
        }
        else {
          uVar18 = iVar19 - 4U >> 2;
          puVar11 = local_48[0] + 4;
          puVar16 = local_e4;
          do {
            uVar9 = puVar11[-4];
            puVar23 = puVar11 + 4;
            *puVar16 = uVar9;
            puVar16[1] = uVar9;
            uVar9 = puVar11[-3];
            puVar16[2] = uVar9;
            puVar16[3] = uVar9;
            uVar9 = puVar11[-2];
            puVar16[4] = uVar9;
            puVar16[5] = uVar9;
            uVar9 = puVar11[-1];
            puVar16[6] = uVar9;
            puVar16[7] = uVar9;
            puVar11 = puVar23;
            puVar16 = puVar16 + 8;
          } while (local_48[0] + uVar18 * 4 + 8 != puVar23);
          puVar11 = local_e4 + (uVar18 + 1) * 8;
          puVar16 = local_48[0] + (uVar18 + 1) * 4;
          iVar15 = (iVar19 - 4U) + uVar18 * -4;
        }
        if (0 < iVar15) {
          uVar9 = *puVar16;
          *puVar11 = uVar9;
          puVar11[1] = uVar9;
          if (iVar15 != 1) {
            uVar9 = puVar16[1];
            puVar11[2] = uVar9;
            puVar11[3] = uVar9;
            if (iVar15 == 3) {
              uVar9 = puVar16[2];
              puVar11[4] = uVar9;
              puVar11[5] = uVar9;
            }
          }
        }
        goto LAB_002f5caa;
      }
      goto LAB_002f5d0e;
    }
    puVar11[2] = (ushort)((int)(short)local_e0[4] + (int)(short)local_e0[5] >> 1);
    if (0 < iVar15) goto LAB_002f5c2a;
LAB_002f5e5e:
    iVar19 = 0;
LAB_002f5d22:
    if (iVar20 == 6 && local_fc == 2) {
LAB_002f5d2c:
      iVar15 = local_fc;
      if (0 < iVar19) {
joined_r0x002f5d34:
        if (0 < iVar15) {
          iVar15 = 0;
          puVar11 = local_e4 + local_fc;
          do {
            ppuVar14 = &local_4c;
            puVar16 = puVar11 + -local_fc;
            do {
              ppuVar14 = ppuVar14 + 1;
              uVar9 = **ppuVar14;
              *ppuVar14 = *ppuVar14 + 1;
              puVar23 = puVar16 + 1;
              *puVar16 = uVar9;
              puVar16 = puVar23;
            } while (puVar23 != puVar11);
            iVar15 = iVar15 + 1;
            puVar11 = puVar11 + -local_fc + local_fc * 2;
          } while (iVar19 != iVar15);
        }
      }
    }
  }
  else if (local_fc < 2 || iVar20 != 1) {
    if (local_fc != 2 || iVar20 != 6) goto LAB_002f5bf6;
    local_48[0] = local_88[0];
    local_48[1] = local_88[1];
    if (0 < param_4) {
      puVar23 = local_68[0] + param_4;
      puVar11 = local_e0 + 6;
      puVar16 = local_68[1];
      do {
        while( true ) {
          dVar34 = (double)VectorSignedToFloat((int)(short)puVar11[-2],(byte)(in_fpscr >> 0x16) & 3)
          ;
          dVar35 = (double)VectorSignedToFloat((int)(short)puVar11[-6],(byte)(in_fpscr >> 0x16) & 3)
          ;
          dVar36 = (double)VectorSignedToFloat((int)(short)puVar11[-4],(byte)(in_fpscr >> 0x16) & 3)
          ;
          lVar1 = (longlong)(dVar35 + dVar34 * 0.5 + dVar36 * 0.7);
          dVar35 = (double)VectorSignedToFloat((int)(short)puVar11[-1],(byte)(in_fpscr >> 0x16) & 3)
          ;
          dVar34 = (double)VectorSignedToFloat((int)(short)puVar11[-5],(byte)(in_fpscr >> 0x16) & 3)
          ;
          uVar9 = (ushort)lVar1;
          if (((int)lVar1 + 0x8000U & 0xffff0000) != 0) {
            uVar9 = (short)((ulonglong)lVar1 >> 0x10) >> 0xf ^ 0x7fff;
          }
          puVar30 = local_68[0] + 1;
          *local_68[0] = uVar9;
          lVar1 = (longlong)(dVar34 + dVar35 * 0.5 + dVar36 * 0.7);
          local_68[0] = puVar30;
          if (((int)lVar1 + 0x8000U & 0xffff0000) == 0) break;
          *puVar16 = (short)((ulonglong)lVar1 >> 0x10) >> 0xf ^ 0x7fff;
          puVar11 = puVar11 + 6;
          puVar16 = puVar16 + 1;
          if (puVar23 == puVar30) goto LAB_002f6166;
        }
        *puVar16 = (ushort)lVar1;
        puVar11 = puVar11 + 6;
        puVar16 = puVar16 + 1;
      } while (puVar30 != puVar23);
LAB_002f6166:
      local_68[0] = puVar23;
      local_68[1] = local_68[1] + param_4;
    }
    if (0 < iVar15) goto LAB_002f5c2a;
LAB_002f60a2:
    iVar19 = 0;
    local_fc = 2;
  }
  else {
    local_48[0] = local_88[0];
    memcpy(local_68[0],local_e0,param_4 << 1);
LAB_002f5c1c:
    if (0 < iVar15) goto LAB_002f5c2a;
    if (local_fc == 2) goto LAB_002f60a2;
    iVar19 = 0;
LAB_002f5c9a:
    if (local_fc != 6) {
LAB_002f5d0e:
      if (local_fc != iVar20 || iVar20 < 2) goto LAB_002f5d22;
      goto LAB_002f5d2c;
    }
    if (iVar20 == 2) {
      if (0 < iVar19) {
        puVar11 = local_48[1];
        puVar16 = local_48[0];
        puVar23 = local_e4;
        do {
          puVar30 = puVar11 + 1;
          uVar9 = *puVar11;
          uVar2 = *puVar16;
          puVar23[3] = 0;
          puVar23[2] = uVar9;
          *puVar23 = uVar2;
          puVar23[4] = 0;
          puVar23[5] = 0;
          puVar23[1] = (short)uVar9 / 2 + (short)uVar2 / 2;
          puVar11 = puVar30;
          puVar16 = puVar16 + 1;
          puVar23 = puVar23 + 6;
        } while (puVar30 != local_48[1] + iVar19);
      }
    }
    else {
      iVar15 = iVar19;
      if (iVar20 == 6) goto joined_r0x002f5d34;
    }
  }
LAB_002f5caa:
  if (param_1[0x11] != 1) {
    local_b4 = param_1[0x13];
    local_b0 = local_e4;
    local_ac = local_dc;
    local_b8 = 2;
    iVar15 = av_audio_convert(param_1[0xf],&local_ac,&local_b4,&local_b0,&local_b8,local_fc * iVar19
                             );
    if (iVar15 < 0) {
      av_log(*param_1,0x10,"Audio sample format conversion failed\n");
      return 0;
    }
  }
LAB_002f5b3c:
  if (0 < (int)param_1[0xd]) {
    iVar15 = 0;
    ppuVar14 = local_88;
    do {
      piVar26 = local_a8 + iVar15;
      iVar15 = iVar15 + 1;
      av_free(*piVar26);
      av_free(*ppuVar14);
      ppuVar14 = ppuVar14 + 1;
    } while (iVar15 < (int)param_1[0xd]);
  }
  return iVar19;
}
