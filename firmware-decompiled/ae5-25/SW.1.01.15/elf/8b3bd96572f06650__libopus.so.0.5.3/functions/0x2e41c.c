// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ff2c、LZCOUNT、celt_pitch_xcorr_neon、FUN_00036c28、FUN_0002ff04，操作全局量 LAB_0002e460、LAB_0002e562，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002e41c
// 地址：0x2e41c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0002e41c(int *param_1,uint *param_2,int *param_3,short *param_4,uint param_5,int param_6,
                 int param_7,uint param_8,undefined4 param_9)

{
  short sVar1;
  int6 iVar2;
  longlong lVar3;
  longlong lVar4;
  short sVar5;
  int iVar6;
  short *psVar7;
  uint uVar8;
  uint *puVar9;
  ushort uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  short *psVar18;
  short *psVar17;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint *puVar23;
  int iVar24;
  uint *puVar25;
  uint *puVar26;
  short *psVar27;
  uint *puVar28;
  short *psVar29;
  uint uVar30;
  uint uVar31;
  short *psVar32;
  int *piVar33;
  uint *puVar34;
  bool bVar35;
  undefined8 uVar36;
  uint *local_24c;
  uint *local_248;
  uint *local_244;
  uint local_240;
  uint *local_23c;
  int local_234;
  uint *local_230;
  uint local_22c;
  int local_228;
  int local_20c;
  uint *local_200;
  uint *local_1fc;
  uint local_1f8;
  int local_1ec;
  uint local_1e8;
  uint local_1e4;
  uint *local_1e0;
  uint *local_1dc;
  uint local_1c4;
  uint local_1b4 [5];
  undefined4 local_1a0;
  uint uStack_19c;
  undefined4 local_198;
  uint uStack_194;
  undefined4 local_190;
  uint uStack_18c;
  undefined4 local_188;
  uint uStack_184;
  undefined4 local_180;
  uint uStack_17c;
  undefined4 local_178;
  uint uStack_174;
  uint local_170;
  uint uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 local_160;
  uint uStack_15c;
  undefined4 uStack_158;
  uint uStack_154;
  undefined4 local_150;
  uint uStack_14c;
  undefined4 uStack_148;
  uint uStack_144;
  undefined4 local_140;
  uint uStack_13c;
  undefined4 uStack_138;
  uint local_134 [16];
  int iStack_f4;
  int local_f0 [16];
  uint local_b0 [16];
  int iStack_70;
  uint local_6c;
  uint local_68 [17];

  uVar36 = FUN_0002ff2c(param_4,param_4,param_7 * param_6);
  iVar16 = (int)((ulonglong)uVar36 >> 0x20);
  local_1c4 = (uint)uVar36;
  if (iVar16 == 0) {
    iVar6 = LZCOUNT(local_1c4) + 0x20;
    local_1e8 = 0x23 - iVar6;
    if ((int)local_1e8 < 8) goto LAB_0002e460;
LAB_0002e562:
    local_1f8 = 0xfffffff9;
    local_1e8 = 7;
  }
  else {
    iVar6 = LZCOUNT(iVar16);
    local_1e8 = 0x23 - iVar6;
    if (7 < (int)local_1e8) goto LAB_0002e562;
LAB_0002e460:
    if ((int)local_1e8 < -0x10) {
      local_1f8 = 0x10;
      local_1e8 = 0xfffffff0;
LAB_0002e472:
      local_1b4[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_1c4 = local_1c4 << (local_1f8 & 0xff);
      local_1b4[1] = 0;
      local_1b4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_1b4[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_1a0 = 0;
      uStack_19c = local_1b4[2];
      local_198 = 0;
      uStack_194 = local_1b4[2];
      local_240 = (int)((ulonglong)((longlong)(int)local_1c4 * 0x10000a7c6) >> 0x20) + 1;
      local_190 = 0;
      uStack_18c = local_1b4[2];
      local_1b4[0] = (uint)((ulonglong)((longlong)(int)local_1c4 * 0xa7c6) >> 0x20);
      local_188 = 0;
      uStack_184 = local_1b4[2];
      local_b0[0] = local_240;
      local_180 = 0;
      uStack_17c = local_1b4[2];
      local_6c = local_240;
      local_178 = 0;
      uStack_174 = local_1b4[2];
      if (0 < param_7) {
        iVar16 = (param_6 + 1) - param_8;
        psVar29 = param_4 + iVar16 + 0x7ffffffe;
        local_24c = (uint *)0x0;
        psVar27 = param_4;
        psVar32 = param_4;
        do {
          psVar32 = psVar32 + param_6;
          celt_pitch_xcorr_neon(psVar27,psVar27 + 1,local_f0,param_6 - param_8,param_8);
          if (0 < (int)param_8) {
            piVar33 = &iStack_f4;
            iVar6 = iVar16;
            piVar15 = piVar33;
            do {
              if (iVar6 < param_6) {
                iVar11 = 0;
                psVar7 = psVar29;
                psVar17 = psVar27 + iVar6;
                do {
                  psVar18 = psVar17 + 1;
                  psVar7 = psVar7 + 1;
                  iVar11 = (int)*psVar17 * (int)*psVar7 + iVar11;
                  psVar17 = psVar18;
                } while (psVar32 != psVar18);
              }
              else {
                iVar11 = 0;
              }
              piVar15 = piVar15 + 1;
              bVar35 = param_6 != iVar6;
              iVar6 = iVar6 + 1;
              *piVar15 = iVar11 + *piVar15;
            } while (bVar35);
            puVar23 = local_1b4;
            do {
              puVar23 = puVar23 + 1;
              piVar33 = piVar33 + 1;
              *puVar23 = *puVar23 + (*piVar33 << (local_1f8 & 0xff));
            } while (local_1b4 + param_8 != puVar23);
          }
          psVar27 = psVar27 + param_6;
          psVar29 = psVar29 + param_6;
          local_24c = (uint *)((int)local_24c + 1);
        } while ((uint *)param_7 != local_24c);
      }
      goto LAB_0002e644;
    }
    local_1f8 = iVar6 - 0x23;
    if ((int)local_1e8 < 1) goto LAB_0002e472;
  }
  local_1b4[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar8 = local_1e8 - 0x20;
  bVar35 = -1 < (int)uVar8;
  if (bVar35) {
    uVar8 = iVar16 >> (uVar8 & 0xff);
  }
  local_1c4 = local_1c4 >> (local_1e8 & 0xff) | iVar16 << (0x20 - local_1e8 & 0xff);
  if (bVar35) {
    local_1c4 = local_1c4 | uVar8;
  }
  local_1b4[1] = 0;
  local_1b4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_1b4[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_1a0 = 0;
  uStack_19c = local_1b4[2];
  local_198 = 0;
  uStack_194 = local_1b4[2];
  local_240 = (int)((ulonglong)((longlong)(int)local_1c4 * 0x10000a7c6) >> 0x20) + 1;
  local_b0[0] = local_240;
  local_6c = local_240;
  local_1b4[0] = (uint)((ulonglong)((longlong)(int)local_1c4 * 0xa7c6) >> 0x20);
  local_190 = 0;
  uStack_18c = local_1b4[2];
  local_188 = 0;
  uStack_184 = local_1b4[2];
  local_180 = 0;
  uStack_17c = local_1b4[2];
  local_178 = 0;
  uStack_174 = local_1b4[2];
  if (0 < param_7) {
    iVar16 = 0;
    psVar32 = param_4;
    do {
      if (0 < (int)param_8) {
        puVar23 = local_1b4;
        iVar6 = param_6 + -1;
        psVar27 = psVar32;
        do {
          psVar27 = psVar27 + 1;
          iVar11 = iVar6 + -1;
          uVar36 = FUN_0002ff2c(psVar32,psVar27,iVar6);
          iVar6 = (int)((ulonglong)uVar36 >> 0x20);
          puVar23 = puVar23 + 1;
          uVar8 = (uint)uVar36 >> (local_1e8 & 0xff) | iVar6 << (0x20 - local_1e8 & 0xff);
          if (-1 < (int)(local_1e8 - 0x20)) {
            uVar8 = uVar8 | iVar6 >> (local_1e8 - 0x20 & 0xff);
          }
          *puVar23 = *puVar23 + uVar8;
          iVar6 = iVar11;
        } while (~param_8 + param_6 != iVar11);
      }
      iVar16 = iVar16 + 1;
      psVar32 = psVar32 + param_6;
    } while (param_7 != iVar16);
  }
LAB_0002e644:
  local_170 = local_1b4[1];
  uStack_16c = local_1b4[2];
  uStack_168 = local_1b4[3];
  uStack_164 = local_1b4[4];
  local_160 = local_1a0;
  uStack_15c = uStack_19c;
  uStack_158 = local_198;
  uStack_154 = uStack_194;
  local_150 = local_190;
  uStack_14c = uStack_18c;
  uStack_148 = local_188;
  uStack_144 = uStack_184;
  local_140 = local_180;
  uStack_13c = uStack_17c;
  uStack_138 = local_178;
  local_134[0] = uStack_174;
  if ((int)param_8 < 1) {
    iVar16 = -0x10000;
LAB_0002ed68:
    *param_1 = local_240 +
               (int)((ulonglong)((longlong)(int)local_1b4[0] * (longlong)iVar16) >> 0x20) * 0x10000
               + ((uint)((longlong)(int)local_1b4[0] * (longlong)iVar16) >> 0x10);
    *param_2 = local_1f8;
    return;
  }
  local_1ec = param_6 * 2;
  puVar23 = local_134 + 1;
  uVar8 = param_5;
  if ((int)param_5 < 0) {
    uVar8 = -param_5;
  }
  iVar16 = param_5 << (LZCOUNT(uVar8) - 1U & 0xff);
  local_228 = 0;
  local_22c = 0;
  local_1e4 = 0x40000000;
  puVar9 = local_134;
  local_200 = local_68;
  local_1fc = puVar23;
  local_1e0 = &uStack_174;
  local_1dc = local_1b4;
  if ((int)local_1e8 < -1) goto LAB_0002eaac;
  do {
    if (0 < param_7) {
      local_24c = (uint *)((int)param_4 + local_1ec);
      local_248 = (uint *)((int)param_4 + local_228);
      local_244 = (uint *)0x0;
      psVar32 = param_4;
      do {
        iVar11 = (int)*(short *)((int)psVar32 + local_228);
        iVar24 = iVar11 << 9;
        iVar19 = (int)*(short *)((int)psVar32 + local_1ec + -2);
        iVar6 = iVar19 << 9;
        if (local_22c != 0) {
          puVar25 = local_1b4;
          puVar13 = local_248;
          puVar26 = &uStack_174;
          puVar28 = puVar9;
          puVar34 = local_24c;
          do {
            puVar13 = (uint *)((int)puVar13 + -2);
            sVar5 = *(short *)puVar13;
            puVar25 = puVar25 + 1;
            puVar26 = puVar26 + 1;
            uVar20 = *puVar26;
            *puVar25 = (uint)((uint6)((int6)-(iVar11 << (0x10 - local_1e8 & 0xff)) * (int6)sVar5 +
                                     (int6)(int)*puVar25 * 0x10000) >> 0x10);
            puVar28 = puVar28 + 1;
            iVar24 = (int)((uint6)((int6)(int)*puVar28 * (int6)sVar5 + (int6)iVar24 * 0x10000) >>
                          0x10);
            iVar6 = (int)((uint6)((int6)(int)*puVar28 * (int6)*(short *)puVar34 +
                                 (int6)iVar6 * 0x10000) >> 0x10);
            *puVar26 = (uint)((uint6)((int6)-(iVar19 << (0x10 - local_1e8 & 0xff)) *
                                      (int6)*(short *)puVar34 + (int6)(int)uVar20 * 0x10000) >> 0x10
                             );
            puVar34 = (uint *)((int)puVar34 + 2);
          } while ((uint *)psVar32 != puVar13);
        }
        psVar27 = (short *)((int)local_24c + -2);
        piVar15 = &iStack_70;
        puVar25 = local_b0;
        puVar13 = local_248;
        while( true ) {
          piVar15 = piVar15 + 1;
          iVar12 = *piVar15;
          *puVar25 = (uint)((uint6)((int6)(-iVar24 << (7 - local_1e8 & 0xff)) * (int6)(short)iVar11
                                   + (int6)(int)local_240 * 0x10000) >> 0x10);
          *piVar15 = (int)((uint6)((int6)(-iVar6 << (7 - local_1e8 & 0xff)) * (int6)(short)iVar19 +
                                  (int6)iVar12 * 0x10000) >> 0x10);
          if ((uint *)psVar32 == puVar13) break;
          local_240 = puVar25[1];
          puVar13 = (uint *)((int)puVar13 + -2);
          iVar11 = (int)*(short *)puVar13;
          psVar27 = psVar27 + 1;
          iVar19 = (int)*psVar27;
          puVar25 = puVar25 + 1;
        }
        local_248 = (uint *)((int)local_248 + param_6 * 2);
        psVar32 = psVar32 + param_6;
        local_244 = (uint *)((int)local_244 + 1);
        local_24c = (uint *)((int)local_24c + param_6 * 2);
        local_240 = local_b0[0];
      } while ((uint *)param_7 != local_244);
    }
LAB_0002e7b2:
    iVar6 = local_240 + local_6c;
    local_1dc = local_1dc + 1;
    uVar31 = *local_1dc;
    local_1e0 = local_1e0 + 1;
    uVar30 = *local_1e0;
    uVar20 = uVar30;
    if (local_22c != 0) {
      iVar11 = 0;
      local_24c = local_b0;
      local_244 = local_200;
      puVar13 = local_1e0;
      local_248 = local_68;
      local_23c = local_1dc;
      local_230 = puVar9;
      do {
        local_24c = local_24c + 1;
        puVar13 = puVar13 + -1;
        local_230 = local_230 + 1;
        uVar30 = *local_230;
        uVar21 = LZCOUNT((uVar30 ^ (int)uVar30 >> 0x1f) - ((int)uVar30 >> 0x1f)) - 1;
        local_23c = local_23c + -1;
        if (6 < (int)uVar21) {
          uVar21 = 7;
        }
        iVar19 = uVar30 << (uVar21 & 0xff);
        uVar21 = 7 - uVar21;
        local_244 = local_244 + -1;
        local_234 = (int)((ulonglong)((longlong)iVar19 * (longlong)(int)*puVar13) >> 0x20);
        iVar11 = iVar11 + ((int)((ulonglong)((longlong)iVar19 * (longlong)(int)*local_244) >> 0x20)
                          << (uVar21 & 0xff));
        iVar6 = iVar6 + ((int)((ulonglong)
                               ((longlong)(int)(*local_248 + *local_24c) * (longlong)iVar19) >> 0x20
                              ) << (uVar21 & 0xff));
        uVar31 = uVar31 + (local_234 << (uVar21 & 0xff));
        uVar20 = uVar20 + ((int)((ulonglong)((longlong)iVar19 * (longlong)(int)*local_23c) >> 0x20)
                          << (uVar21 & 0xff));
        local_248 = local_248 + 1;
      } while (&local_170 != puVar13);
      uVar30 = uVar20 + iVar11;
    }
    uVar30 = uVar30 * -2;
    uVar21 = local_22c + 1;
    puVar13 = local_200 + 1;
    *local_200 = uVar20;
    iVar11 = (uVar30 ^ (int)uVar30 >> 0x1f) - ((int)uVar30 >> 0x1f);
    local_b0[uVar21] = uVar31;
    if (iVar11 < iVar6) {
      iVar24 = iVar6 << (LZCOUNT(iVar6) - 1U & 0xff);
      iVar11 = LZCOUNT(iVar11);
      sVar5 = FUN_00036c28(0x1fffffff,iVar24 >> 0x10);
      iVar19 = uVar30 << (iVar11 - 1U & 0xff);
      iVar11 = (iVar11 + 0x1c) - (LZCOUNT(iVar6) - 1U);
      iVar6 = (int)((ulonglong)((longlong)iVar19 * (longlong)sVar5) >> 0x10);
      uVar31 = iVar11 - 0x1f;
      iVar6 = (int)((uint6)((int6)(iVar19 + (int)((ulonglong)((longlong)iVar24 * (longlong)iVar6) >>
                                                 0x20) * -8) * (int6)sVar5 + (int6)iVar6 * 0x10000)
                   >> 0x10);
      if ((int)uVar31 < 0) {
        uVar31 = 0x1f - iVar11;
        iVar11 = -0x80000000 >> (uVar31 & 0xff);
        iVar19 = 0x7fffffff >> (uVar31 & 0xff);
        if (iVar19 < iVar11) {
          iVar24 = iVar11;
          if (iVar11 < iVar6) goto LAB_0002ec9a;
          if (iVar6 < iVar19) {
            iVar6 = iVar19;
          }
          uVar31 = iVar6 << (uVar31 & 0xff);
        }
        else {
          iVar24 = iVar19;
          if (iVar19 < iVar6) {
LAB_0002ec9a:
            uVar31 = iVar24 << (uVar31 & 0xff);
          }
          else {
            if (iVar11 < iVar6) {
              iVar11 = iVar6;
            }
            uVar31 = iVar11 << (uVar31 & 0xff);
          }
        }
LAB_0002ec10:
        iVar6 = (int)uVar31 >> 0x1f;
        uVar14 = (int)((ulonglong)
                       ((longlong)
                        (0x40000000 -
                        (int)((ulonglong)((longlong)(int)uVar31 * (longlong)(int)uVar31) >> 0x20)) *
                       (longlong)(int)local_1e4) >> 0x20) << 2;
      }
      else {
        if ((int)uVar31 < 0x20) {
          uVar31 = iVar6 >> (uVar31 & 0xff);
          goto LAB_0002ec10;
        }
        uVar31 = 0;
        iVar6 = 0;
        uVar14 = local_1e4 & 0xfffffffc;
      }
    }
    else if ((int)uVar30 < 1) {
      uVar31 = 0x80000000;
      iVar6 = -1;
      uVar14 = 0;
    }
    else {
      uVar31 = 0x7fffffff;
      iVar6 = 0;
      uVar14 = ((int)local_1e4 >> 0x1f) << 2;
    }
    iVar11 = (int)uVar21 >> 1;
    if ((int)param_5 < (int)uVar14) {
      uVar30 = (int)uVar31 >> 6;
      local_1e4 = uVar14;
      if (iVar11 != 0) {
        bVar35 = false;
        goto LAB_0002e9c8;
      }
      *local_1fc = uVar30;
    }
    else {
      uVar31 = local_1e4;
      if ((int)local_1e4 < 0) {
        uVar31 = -local_1e4;
      }
      iVar19 = local_1e4 << (LZCOUNT(uVar31) - 1U & 0xff);
      sVar5 = FUN_00036c28(0x1fffffff,iVar19 >> 0x10);
      iVar24 = (LZCOUNT(uVar8) + 0x1c) - (LZCOUNT(uVar31) - 1U);
      iVar6 = (int)((ulonglong)((longlong)iVar16 * (longlong)sVar5) >> 0x10);
      iVar6 = (int)((uint6)((int6)(iVar16 + (int)((ulonglong)((longlong)iVar19 * (longlong)iVar6) >>
                                                 0x20) * -8) * (int6)sVar5 + (int6)iVar6 * 0x10000)
                   >> 0x10);
      uVar31 = iVar24 - 0x1e;
      if ((int)uVar31 < 0) {
        uVar31 = 0x1e - iVar24;
        iVar19 = -0x80000000 >> (uVar31 & 0xff);
        iVar24 = 0x7fffffff >> (uVar31 & 0xff);
        if (iVar24 < iVar19) {
          if (iVar19 < iVar6) {
          }
          else {
            iVar19 = iVar6;
            if (iVar6 < iVar24) {
              iVar19 = iVar24;
            }
          }
LAB_0002ec52:
          iVar19 = iVar19 << (uVar31 & 0xff);
        }
        else {
          if (iVar24 < iVar6) {
            iVar19 = iVar24;
            goto LAB_0002ec52;
          }
          if (iVar6 < iVar19) {
            iVar6 = iVar19;
          }
          iVar19 = iVar6 << (uVar31 & 0xff);
        }
        uVar14 = 0x40000000 - iVar19;
        if ((int)uVar14 < 1) {
LAB_0002ec62:
          if (iVar11 == 0) {
            puVar23[local_22c] = 0;
            local_244 = (uint *)0x1;
            goto LAB_0002ed9c;
          }
          uVar31 = 0;
          iVar6 = 0;
          bVar35 = true;
          local_1e4 = param_5;
          uVar30 = 0;
          goto LAB_0002e9c8;
        }
      }
      else if ((int)uVar31 < 0x20) {
        uVar14 = 0x40000000 - (iVar6 >> (uVar31 & 0xff));
        if ((int)uVar14 < 1) goto LAB_0002ec62;
      }
      else {
        uVar14 = 0x40000000;
      }
      uVar22 = LZCOUNT(uVar14);
      uVar31 = 0x18 - uVar22;
      if (uVar31 == 0) {
        uVar10 = (ushort)uVar14 & 0x7f;
        iVar6 = 0xb486;
      }
      else {
        if ((int)uVar31 < 0) {
          uVar31 = 0x38 - uVar22;
        }
        iVar6 = 0xb486;
        uVar10 = ((ushort)(uVar14 >> (uVar31 & 0x1f)) | (ushort)(uVar14 << 0x20 - (uVar31 & 0x1f)))
                 & 0x7f;
        if ((uVar22 & 1) != 0) {
          iVar6 = 0x8000;
        }
      }
      iVar6 = iVar6 >> ((int)uVar22 >> 1);
      iVar2 = (int6)iVar6 * (int6)(short)(uVar10 * 0xd5) + (int6)iVar6 * 0x10000;
      uVar31 = (uint)((uint6)iVar2 >> 0x10);
      if (uVar31 == 0 || iVar2 < 0) {
        uVar30 = (int)uVar31 >> 6;
        if (iVar11 == 0) {
          puVar23[local_22c] = uVar30;
          local_244 = (uint *)0x1;
          goto LAB_0002ed9c;
        }
        iVar6 = (int)uVar31 >> 0x1f;
        bVar35 = true;
        local_1e4 = param_5;
      }
      else {
        iVar6 = FUN_00036c28(uVar14,uVar31);
        iVar6 = (int)(iVar6 + uVar31) >> 1;
        uVar31 = iVar6 * 0x10000;
        if ((int)uVar30 < 0) {
          uVar31 = iVar6 * -0x10000;
        }
        uVar30 = (int)uVar31 >> 6;
        if (iVar11 == 0) {
          puVar23[local_22c] = uVar30;
          local_244 = (uint *)0x1;
          goto LAB_0002ed9c;
        }
        iVar6 = (int)uVar31 >> 0x1f;
        bVar35 = true;
        local_1e4 = param_5;
      }
LAB_0002e9c8:
      iVar19 = 0;
      puVar26 = puVar23;
      puVar25 = local_1fc;
      do {
        puVar25 = puVar25 + -1;
        uVar22 = *puVar25;
        iVar19 = iVar19 + 1;
        uVar14 = *puVar26;
        *puVar26 = uVar14 + (uVar31 * ((int)uVar22 >> 0x1f) + uVar22 * iVar6 +
                            (int)((ulonglong)uVar22 * (ulonglong)uVar31 >> 0x20)) * 2;
        *puVar25 = uVar22 + ((int)((ulonglong)uVar14 * (ulonglong)uVar31 >> 0x20) +
                            uVar31 * ((int)uVar14 >> 0x1f) + uVar14 * iVar6) * 2;
        puVar26 = puVar26 + 1;
      } while (iVar19 < iVar11);
      *local_1fc = uVar30;
      if (bVar35) {
        param_5 = local_1e4;
        local_244 = (uint *)uVar21;
LAB_0002ed9c:
        if ((int)local_244 < (int)param_8) {
          puVar23 = local_134 + uVar21;
          iVar16 = param_8 * 4;
          do {
            puVar23 = puVar23 + 1;
            *puVar23 = 0;
          } while (local_134 + param_8 != puVar23);
        }
        else {
          iVar16 = param_8 << 2;
        }
        piVar15 = param_3;
        do {
          puVar9 = puVar9 + 1;
          piVar33 = piVar15 + 1;
          *piVar15 = -(((int)*puVar9 >> 8) + 1 >> 1);
          piVar15 = piVar33;
        } while (piVar33 != (int *)(iVar16 + (int)param_3));
        if ((int)local_1e8 < 1) {
          if (0 < param_7) {
            iVar16 = 0;
            do {
              iVar6 = FUN_0002ff04(param_4,param_4,param_8,param_9);
              iVar16 = iVar16 + 1;
              param_4 = param_4 + param_6;
              local_1c4 = local_1c4 - (iVar6 << (local_1f8 & 0xff));
            } while (param_7 != iVar16);
          }
        }
        else if (0 < param_7) {
          iVar16 = 0;
          do {
            iVar16 = iVar16 + 1;
            uVar36 = FUN_0002ff2c(param_4,param_4,param_8);
            iVar6 = (int)((ulonglong)uVar36 >> 0x20);
            param_4 = param_4 + param_6;
            uVar8 = (uint)uVar36 >> (local_1e8 & 0xff) | iVar6 << (0x20 - local_1e8 & 0xff);
            if (-1 < (int)(local_1e8 - 0x20)) {
              uVar8 = uVar8 | iVar6 >> (local_1e8 - 0x20 & 0xff);
            }
            local_1c4 = local_1c4 - uVar8;
          } while (param_7 != iVar16);
        }
        *param_1 = (int)((ulonglong)((longlong)(int)param_5 * (longlong)(int)local_1c4) >> 0x20) <<
                   2;
        *param_2 = local_1f8;
        return;
      }
    }
    puVar25 = local_b0;
    while( true ) {
      *puVar25 = local_240 +
                 ((int)((ulonglong)uVar20 * (ulonglong)uVar31 >> 0x20) +
                 uVar31 * ((int)uVar20 >> 0x1f) + uVar20 * iVar6) * 2;
      *local_200 = uVar20 + ((int)((ulonglong)local_240 * (ulonglong)uVar31 >> 0x20) +
                            uVar31 * ((int)local_240 >> 0x1f) + local_240 * iVar6) * 2;
      if (&local_6c == local_200) break;
      local_240 = puVar25[1];
      local_200 = local_200 + -1;
      uVar20 = *local_200;
      puVar25 = puVar25 + 1;
    }
    local_1fc = local_1fc + 1;
    local_228 = local_228 + 2;
    local_1ec = local_1ec + -2;
    if (uVar21 == param_8) {
      puVar23 = local_b0;
      iVar16 = 0x10000;
      piVar15 = param_3;
      do {
        puVar23 = puVar23 + 1;
        puVar9 = puVar9 + 1;
        uVar8 = *puVar23;
        iVar6 = ((int)*puVar9 >> 8) + 1 >> 1;
        piVar33 = piVar15 + 1;
        *piVar15 = -iVar6;
        local_b0[0] = local_b0[0] +
                      (int)((ulonglong)((longlong)(int)uVar8 * (longlong)iVar6) >> 0x20) * 0x10000 +
                      ((uint)((longlong)(int)uVar8 * (longlong)iVar6) >> 0x10);
        iVar16 = iVar16 + (int)((ulonglong)((longlong)iVar6 * (longlong)iVar6) >> 0x20) * 0x10000 +
                 ((uint)((longlong)iVar6 * (longlong)iVar6) >> 0x10);
        piVar15 = piVar33;
      } while (param_3 + uVar21 != piVar33);
      iVar16 = -iVar16;
      local_240 = local_b0[0];
      goto LAB_0002ed68;
    }
    local_240 = local_b0[0];
    local_22c = uVar21;
    local_200 = puVar13;
  } while (-2 < (int)local_1e8);
LAB_0002eaac:
  if (0 < param_7) {
    local_23c = (uint *)((int)param_4 + local_1ec);
    local_230 = (uint *)((int)param_4 + local_228);
    local_20c = 0;
    psVar32 = param_4;
    do {
      iVar19 = (int)*(short *)((int)psVar32 + local_228);
      iVar6 = iVar19 << 0x11;
      iVar11 = (int)*(short *)((int)psVar32 + local_1ec + -2);
      local_24c = (uint *)(iVar11 << 0x11);
      if (local_22c != 0) {
        puVar26 = local_1b4;
        puVar13 = local_230;
        puVar28 = &uStack_174;
        puVar25 = puVar9;
        puVar34 = local_23c;
        do {
          puVar25 = puVar25 + 1;
          puVar26 = puVar26 + 1;
          puVar13 = (uint *)((int)puVar13 + -2);
          sVar5 = *(short *)puVar13;
          sVar1 = *(short *)puVar34;
          puVar28 = puVar28 + 1;
          uVar20 = *puVar28;
          iVar24 = ((int)*puVar25 >> 7) + 1 >> 1;
          *puVar26 = -(iVar19 << (local_1f8 & 0xff)) * (int)sVar5 + *puVar26;
          iVar6 = iVar24 * sVar5 + iVar6;
          *puVar28 = -(iVar11 << (local_1f8 & 0xff)) * (int)sVar1 + uVar20;
          local_24c = (uint *)(iVar24 * sVar1 + (int)local_24c);
          puVar34 = (uint *)((int)puVar34 + 2);
        } while ((uint *)psVar32 != puVar13);
      }
      psVar27 = (short *)((int)local_23c + -2);
      piVar15 = &iStack_70;
      puVar25 = local_b0;
      puVar13 = local_230;
      while( true ) {
        piVar15 = piVar15 + 1;
        iVar24 = *piVar15;
        lVar3 = (longlong)-iVar6 * (longlong)(iVar19 << (~local_1e8 & 0xff));
        lVar4 = (longlong)-(int)local_24c * (longlong)(iVar11 << (~local_1e8 & 0xff));
        *puVar25 = local_240 + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + ((uint)lVar3 >> 0x10);
        *piVar15 = iVar24 + (int)((ulonglong)lVar4 >> 0x20) * 0x10000 + ((uint)lVar4 >> 0x10);
        if ((uint *)psVar32 == puVar13) break;
        local_240 = puVar25[1];
        puVar13 = (uint *)((int)puVar13 + -2);
        iVar19 = (int)*(short *)puVar13;
        psVar27 = psVar27 + 1;
        iVar11 = (int)*psVar27;
        puVar25 = puVar25 + 1;
      }
      local_230 = (uint *)((int)local_230 + param_6 * 2);
      psVar32 = psVar32 + param_6;
      local_20c = local_20c + 1;
      local_23c = (uint *)((int)local_23c + param_6 * 2);
      local_240 = local_b0[0];
    } while (param_7 != local_20c);
  }
  goto LAB_0002e7b2;
}
