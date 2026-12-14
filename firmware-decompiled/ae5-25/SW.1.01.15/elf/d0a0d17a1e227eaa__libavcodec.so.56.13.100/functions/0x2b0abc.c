// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002b0878、FUN_003e7a88、VectorShiftRight、LZCOUNT、FUN_003e7d00，操作全局量 DAT_004e7500、LAB_002b106c，根据条件分支处理，包含循环遍历。
// 名称：FUN_002b0abc
// 地址：0x2b0abc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002b0abc(short *param_1,float *param_2,int param_3)

{
  uint *puVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint *puVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  bool bVar28;
  uint in_fpscr;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  uint local_1e0;
  int iStack_1dc;
  int iStack_1d4;
  uint local_1b8;
  int iStack_1a4;
  int local_1a0;
  uint local_198;
  short local_190;
  short local_18e;
  short local_18c;
  short local_18a;
  short local_188;
  short local_186;
  short local_184;
  short local_182;
  short local_180;
  short local_17e;
  short local_17c;
  short local_17a;
  short local_178;
  short local_176;
  short local_174;
  short local_172;
  int local_170;
  int local_16c;
  int iStack_168;
  int local_164;
  int local_160;
  int local_15c;
  int local_158;
  int iStack_154;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  uint local_104 [4];
  int local_f4;
  int local_f0;
  int local_ec;
  uint local_e8 [14];
  uint local_b0;
  uint local_ac [5];
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  uint uStack_30;

  uVar9 = (uint)*param_1;
  iVar8 = (int)uVar9 >> 8;
  if (param_3 == 10) {
    iVar18 = (int)param_1[2] >> 8;
    iVar11 = (int)param_1[1] >> 8;
    iVar7 = (int)param_1[3] >> 8;
    iVar16 = (int)param_1[4] >> 8;
    iVar22 = (int)param_1[5] >> 8;
    iVar24 = (int)param_1[6] >> 8;
    iVar21 = (int)param_1[7] >> 8;
    local_128 = (int)((uVar9 & 0xff) *
                      ((int)*(short *)(&DAT_004e7500 + (iVar8 + 1) * 2) -
                      (int)*(short *)(&DAT_004e7500 + iVar8 * 2)) +
                      *(short *)(&DAT_004e7500 + iVar8 * 2) * 0x100 + 4) >> 3;
    local_104[0] = (int)((uint)(byte)param_1[1] *
                         ((int)*(short *)(&DAT_004e7500 + (iVar11 + 1) * 2) -
                         (int)*(short *)(&DAT_004e7500 + iVar11 * 2)) +
                         *(short *)(&DAT_004e7500 + iVar11 * 2) * 0x100 + 4) >> 3;
    local_110 = (int)((uint)(byte)param_1[2] *
                      ((int)*(short *)(&DAT_004e7500 + (iVar18 + 1) * 2) -
                      (int)*(short *)(&DAT_004e7500 + iVar18 * 2)) +
                      *(short *)(&DAT_004e7500 + iVar18 * 2) * 0x100 + 4) >> 3;
    local_11c = (int)((uint)(byte)param_1[3] *
                      ((int)*(short *)(&DAT_004e7500 + (iVar7 + 1) * 2) -
                      (int)*(short *)(&DAT_004e7500 + iVar7 * 2)) +
                      *(short *)(&DAT_004e7500 + iVar7 * 2) * 0x100 + 4) >> 3;
    local_118 = (int)((uint)(byte)param_1[4] *
                      ((int)*(short *)(&DAT_004e7500 + (iVar16 + 1) * 2) -
                      (int)*(short *)(&DAT_004e7500 + iVar16 * 2)) +
                      *(short *)(&DAT_004e7500 + iVar16 * 2) * 0x100 + 4) >> 3;
    local_114 = (int)((uint)(byte)param_1[5] *
                      ((int)*(short *)(&DAT_004e7500 + (iVar22 + 1) * 2) -
                      (int)*(short *)(&DAT_004e7500 + iVar22 * 2)) +
                      *(short *)(&DAT_004e7500 + iVar22 * 2) * 0x100 + 4) >> 3;
    local_108 = (int)((uint)(byte)param_1[6] *
                      ((int)*(short *)(&DAT_004e7500 + (iVar24 + 1) * 2) -
                      (int)*(short *)(&DAT_004e7500 + iVar24 * 2)) +
                      *(short *)(&DAT_004e7500 + iVar24 * 2) * 0x100 + 4) >> 3;
    local_124 = (int)((uint)(byte)param_1[7] *
                      ((int)*(short *)(&DAT_004e7500 + (iVar21 + 1) * 2) -
                      (int)*(short *)(&DAT_004e7500 + iVar21 * 2)) +
                      *(short *)(&DAT_004e7500 + iVar21 * 2) * 0x100 + 4) >> 3;
    iVar11 = (int)param_1[8] >> 8;
    iVar8 = (int)param_1[9] >> 8;
    local_120 = (int)((uint)(byte)param_1[8] *
                      ((int)*(short *)(&DAT_004e7500 + (iVar11 + 1) * 2) -
                      (int)*(short *)(&DAT_004e7500 + iVar11 * 2)) +
                      *(short *)(&DAT_004e7500 + iVar11 * 2) * 0x100 + 4) >> 3;
    local_10c = (int)((uint)(byte)param_1[9] *
                      ((int)*(short *)(&DAT_004e7500 + (iVar8 + 1) * 2) -
                      (int)*(short *)(&DAT_004e7500 + iVar8 * 2)) +
                      *(short *)(&DAT_004e7500 + iVar8 * 2) * 0x100 + 4) >> 3;
  }
  else {
    iVar18 = (int)param_1[2] >> 8;
    iVar21 = (int)param_1[1] >> 8;
    iVar11 = (int)param_1[3] >> 8;
    iVar7 = (int)param_1[4] >> 8;
    iVar16 = (int)param_1[5] >> 8;
    iVar22 = (int)param_1[6] >> 8;
    iVar24 = (int)param_1[7] >> 8;
    local_128 = (int)((uVar9 & 0xff) *
                      ((int)*(short *)(&DAT_004e7500 + (iVar8 + 1) * 2) -
                      (int)*(short *)(&DAT_004e7500 + iVar8 * 2)) +
                      *(short *)(&DAT_004e7500 + iVar8 * 2) * 0x100 + 4) >> 3;
    local_ec = (int)((uint)(byte)param_1[1] *
                     ((int)*(short *)(&DAT_004e7500 + (iVar21 + 1) * 2) -
                     (int)*(short *)(&DAT_004e7500 + iVar21 * 2)) +
                     *(short *)(&DAT_004e7500 + iVar21 * 2) * 0x100 + 4) >> 3;
    local_108 = (int)((uint)(byte)param_1[2] *
                      ((int)*(short *)(&DAT_004e7500 + (iVar18 + 1) * 2) -
                      (int)*(short *)(&DAT_004e7500 + iVar18 * 2)) +
                      *(short *)(&DAT_004e7500 + iVar18 * 2) * 0x100 + 4) >> 3;
    local_10c = (int)((uint)(byte)param_1[3] *
                      ((int)*(short *)(&DAT_004e7500 + (iVar11 + 1) * 2) -
                      (int)*(short *)(&DAT_004e7500 + iVar11 * 2)) +
                      *(short *)(&DAT_004e7500 + iVar11 * 2) * 0x100 + 4) >> 3;
    local_118 = (int)((uint)(byte)param_1[4] *
                      ((int)*(short *)(&DAT_004e7500 + (iVar7 + 1) * 2) -
                      (int)*(short *)(&DAT_004e7500 + iVar7 * 2)) +
                      *(short *)(&DAT_004e7500 + iVar7 * 2) * 0x100 + 4) >> 3;
    local_104[2] = (int)((uint)(byte)param_1[5] *
                         ((int)*(short *)(&DAT_004e7500 + (iVar16 + 1) * 2) -
                         (int)*(short *)(&DAT_004e7500 + iVar16 * 2)) +
                         *(short *)(&DAT_004e7500 + iVar16 * 2) * 0x100 + 4) >> 3;
    local_104[3] = (int)((uint)(byte)param_1[6] *
                         ((int)*(short *)(&DAT_004e7500 + (iVar22 + 1) * 2) -
                         (int)*(short *)(&DAT_004e7500 + iVar22 * 2)) +
                         *(short *)(&DAT_004e7500 + iVar22 * 2) * 0x100 + 4) >> 3;
    local_11c = (int)((uint)(byte)param_1[7] *
                      ((int)*(short *)(&DAT_004e7500 + (iVar24 + 1) * 2) -
                      (int)*(short *)(&DAT_004e7500 + iVar24 * 2)) +
                      *(short *)(&DAT_004e7500 + iVar24 * 2) * 0x100 + 4) >> 3;
    iVar24 = (int)param_1[8] >> 8;
    iVar18 = (int)param_1[9] >> 8;
    iVar22 = (int)param_1[10] >> 8;
    iVar8 = (int)param_1[0xb] >> 8;
    iVar11 = (int)param_1[0xc] >> 8;
    iVar7 = (int)param_1[0xd] >> 8;
    iVar16 = (int)param_1[0xe] >> 8;
    local_120 = (int)((uint)(byte)param_1[8] *
                      ((int)*(short *)(&DAT_004e7500 + (iVar24 + 1) * 2) -
                      (int)*(short *)(&DAT_004e7500 + iVar24 * 2)) +
                      *(short *)(&DAT_004e7500 + iVar24 * 2) * 0x100 + 4) >> 3;
    local_f4 = (int)((uint)(byte)param_1[9] *
                     ((int)*(short *)(&DAT_004e7500 + (iVar18 + 1) * 2) -
                     (int)*(short *)(&DAT_004e7500 + iVar18 * 2)) +
                     *(short *)(&DAT_004e7500 + iVar18 * 2) * 0x100 + 4) >> 3;
    local_104[1] = (int)((uint)(byte)param_1[10] *
                         ((int)*(short *)(&DAT_004e7500 + (iVar22 + 1) * 2) -
                         (int)*(short *)(&DAT_004e7500 + iVar22 * 2)) +
                         *(short *)(&DAT_004e7500 + iVar22 * 2) * 0x100 + 4) >> 3;
    local_114 = (int)((uint)(byte)param_1[0xb] *
                      ((int)*(short *)(&DAT_004e7500 + (iVar8 + 1) * 2) -
                      (int)*(short *)(&DAT_004e7500 + iVar8 * 2)) +
                      *(short *)(&DAT_004e7500 + iVar8 * 2) * 0x100 + 4) >> 3;
    local_110 = (int)((uint)(byte)param_1[0xc] *
                      ((int)*(short *)(&DAT_004e7500 + (iVar11 + 1) * 2) -
                      (int)*(short *)(&DAT_004e7500 + iVar11 * 2)) +
                      *(short *)(&DAT_004e7500 + iVar11 * 2) * 0x100 + 4) >> 3;
    local_104[0] = (int)((uint)(byte)param_1[0xd] *
                         ((int)*(short *)(&DAT_004e7500 + (iVar7 + 1) * 2) -
                         (int)*(short *)(&DAT_004e7500 + iVar7 * 2)) +
                         *(short *)(&DAT_004e7500 + iVar7 * 2) * 0x100 + 4) >> 3;
    local_f0 = (int)((uint)(byte)param_1[0xe] *
                     ((int)*(short *)(&DAT_004e7500 + (iVar16 + 1) * 2) -
                     (int)*(short *)(&DAT_004e7500 + iVar16 * 2)) +
                     *(short *)(&DAT_004e7500 + iVar16 * 2) * 0x100 + 4) >> 3;
    if (param_3 == 0x10) {
      iVar8 = (int)param_1[0xf] >> 8;
      local_124 = (int)((uint)(byte)param_1[0xf] *
                        ((int)*(short *)(&DAT_004e7500 + (iVar8 + 1) * 2) -
                        (int)*(short *)(&DAT_004e7500 + iVar8 * 2)) +
                        *(short *)(&DAT_004e7500 + iVar8 * 2) * 0x100 + 4) >> 3;
    }
  }
  iVar8 = param_3 >> 1;
  FUN_002b0878(&local_128,&local_170,iVar8);
  FUN_002b0878(&local_124,&local_14c,iVar8);
  uVar9 = param_3 - 1;
  local_e8[0] = ((-local_170 - local_16c) - local_148) + local_14c;
  local_104[param_3 + 6] = ((-local_170 - local_16c) + local_148) - local_14c;
  local_e8[1] = ((-local_16c - iStack_168) - local_144) + local_148;
  local_104[param_3 + 5] = ((-local_16c - iStack_168) + local_144) - local_148;
  local_e8[2] = ((-iStack_168 - local_164) - local_140) + local_144;
  local_104[param_3 + 4] = ((-iStack_168 - local_164) + local_140) - local_144;
  local_e8[3] = ((-local_164 - local_160) - local_13c) + local_140;
  local_104[param_3 + 3] = ((-local_164 - local_160) + local_13c) - local_140;
  local_e8[4] = ((-local_160 - local_15c) - local_138) + local_13c;
  local_104[param_3 + 2] = ((-local_160 - local_15c) + local_138) - local_13c;
  if (iVar8 != 5) {
    local_e8[5] = ((-local_15c - local_158) - local_134) + local_138;
    local_104[param_3 + 1] = ((-local_15c - local_158) + local_134) - local_138;
    local_e8[6] = ((-local_158 - iStack_154) - local_130) + local_134;
    local_104[param_3] = ((-local_158 - iStack_154) + local_130) - local_134;
    if (iVar8 == 8) {
      local_e8[7] = ((-iStack_154 - local_150) - local_12c) + local_130;
      local_e8[8] = ((-iStack_154 - local_150) + local_12c) - local_130;
    }
  }
  local_198 = 0x27ffe;
  local_1a0 = 10;
  do {
    uVar6 = local_e8[9];
    uVar5 = local_e8[8];
    uVar4 = local_e8[7];
    uVar20 = local_e8[6];
    uVar27 = local_e8[5];
    uVar19 = local_e8[4];
    uVar26 = local_e8[3];
    uVar15 = local_e8[2];
    uVar17 = local_e8[1];
    uVar12 = local_e8[0];
    uVar10 = (int)local_e8[0] >> 0x1f;
    uVar14 = (local_e8[0] ^ uVar10) - uVar10;
    uVar10 = (local_e8[0] ^ uVar10) - uVar10;
    if (local_e8[0] == 0) {
      uVar14 = 0;
    }
    if (uVar14 < uVar10) {
      iVar8 = 2;
    }
    else {
      iVar8 = 0;
      uVar10 = uVar14;
    }
    iVar11 = iVar8 * 4;
    uVar14 = local_104[iVar8 + 7];
    if ((int)uVar14 < 0) {
      uVar14 = -uVar14;
    }
    if (uVar10 < uVar14) {
      iVar11 = 0xc;
      iVar8 = 3;
      uVar10 = uVar14;
    }
    uVar14 = *(uint *)((int)local_104 + iVar11 + 0x1c);
    if ((int)uVar14 < 0) {
      uVar14 = -uVar14;
    }
    if (uVar10 < uVar14) {
      iVar11 = 0x10;
      iVar8 = 4;
      uVar10 = uVar14;
    }
    uVar14 = *(uint *)((int)local_104 + iVar11 + 0x1c);
    if ((int)uVar14 < 0) {
      uVar14 = -uVar14;
    }
    if (uVar10 < uVar14) {
      iVar11 = 0x14;
      iVar8 = 5;
      uVar10 = uVar14;
    }
    uVar14 = *(uint *)((int)local_104 + iVar11 + 0x1c);
    if ((int)uVar14 < 0) {
      uVar14 = -uVar14;
    }
    if (uVar10 < uVar14) {
      iVar11 = 0x18;
      iVar8 = 6;
      uVar10 = uVar14;
    }
    uVar14 = *(uint *)((int)local_104 + iVar11 + 0x1c);
    if ((int)uVar14 < 0) {
      uVar14 = -uVar14;
    }
    if (uVar10 < uVar14) {
      iVar11 = 0x1c;
      iVar8 = 7;
      uVar10 = uVar14;
    }
    uVar14 = *(uint *)((int)local_104 + iVar11 + 0x1c);
    if ((int)uVar14 < 0) {
      uVar14 = -uVar14;
    }
    if (uVar10 < uVar14) {
      iVar11 = 0x20;
      iVar8 = 8;
      uVar10 = uVar14;
    }
    uVar14 = *(uint *)((int)local_104 + iVar11 + 0x1c);
    if ((int)uVar14 < 0) {
      uVar14 = -uVar14;
    }
    if (uVar10 < uVar14) {
      iVar8 = 9;
      uVar10 = uVar14;
    }
    if (param_3 != 10) {
      iVar11 = iVar8 * 4;
      uVar14 = local_104[iVar8 + 7];
      if ((int)uVar14 < 0) {
        uVar14 = -uVar14;
      }
      if (uVar10 < uVar14) {
        iVar8 = 10;
        iVar11 = 0x28;
        uVar10 = uVar14;
      }
      uVar14 = *(uint *)((int)local_104 + iVar11 + 0x1c);
      if ((int)uVar14 < 0) {
        uVar14 = -uVar14;
      }
      if (uVar10 < uVar14) {
        iVar8 = 0xb;
        iVar11 = 0x2c;
        uVar10 = uVar14;
      }
      uVar14 = *(uint *)((int)local_104 + iVar11 + 0x1c);
      if ((int)uVar14 < 0) {
        uVar14 = -uVar14;
      }
      if (uVar10 < uVar14) {
        uVar10 = local_e8[0xc];
        if ((int)local_e8[0xc] < 0) {
          uVar10 = -local_e8[0xc];
        }
        if (uVar14 < uVar10) {
          iVar8 = 0xd;
        }
        else {
          iVar8 = 0xc;
          uVar10 = uVar14;
        }
      }
      if (0xe < param_3) {
        uVar14 = local_104[iVar8 + 7];
        if ((int)uVar14 < 0) {
          uVar14 = -uVar14;
        }
        if (uVar10 < uVar14) {
          if (param_3 == 0x10) {
            uVar10 = local_b0;
            if ((int)local_b0 < 0) {
              uVar10 = -local_b0;
            }
            if (uVar14 < uVar10) {
              iVar8 = 0xf;
              goto LAB_002b106c;
            }
          }
          iVar8 = 0xe;
          uVar10 = uVar14;
        }
      }
    }
LAB_002b106c:
    uVar14 = uVar10 + 0x10 >> 5;
    if (uVar10 + 0x10 < 0x100000) {
      local_184 = (short)((int)(local_e8[6] + 0x10) >> 5);
      local_190 = (short)((int)(local_e8[0] + 0x10) >> 5);
      local_18e = (short)((int)(local_e8[1] + 0x10) >> 5);
      local_18c = (short)((int)(local_e8[2] + 0x10) >> 5);
      local_18a = (short)((int)(local_e8[3] + 0x10) >> 5);
      local_188 = (short)((int)(local_e8[4] + 0x10) >> 5);
      local_186 = (short)((int)(local_e8[5] + 0x10) >> 5);
      local_182 = (short)((int)(local_e8[7] + 0x10) >> 5);
      local_180 = (short)((int)(local_e8[8] + 0x10) >> 5);
      local_17e = (short)((int)(local_e8[9] + 0x10) >> 5);
      if (param_3 != 10) {
        local_17c = (short)((int)(local_e8[10] + 0x10) >> 5);
        local_17a = (short)((int)(local_e8[0xb] + 0x10) >> 5);
        local_178 = (short)((int)(local_e8[0xc] + 0x10) >> 5);
        local_176 = (short)((int)(local_e8[0xd] + 0x10) >> 5);
        local_174 = (short)((int)(local_b0 + 0x10) >> 5);
        if (param_3 == 0x10) {
          local_172 = (short)((int)(local_ac[0] + 0x10) >> 5);
        }
      }
      goto LAB_002b1642;
    }
    if (0x27ffd < uVar14) {
      uVar14 = local_198;
    }
    iVar8 = FUN_003e7a88((uVar14 - 0x7fff) * 0x4000,iVar8 * uVar14 + uVar14 >> 2);
    uVar39 = VectorShiftRight(CONCAT44(uVar12,uVar12),0x20);
    uVar40 = VectorShiftRight(CONCAT44(uVar26,uVar26),0x20);
    uVar10 = 0xffbe - iVar8;
    uVar14 = uVar10 * uVar10 + 0x8000 >> 0x10;
    iStack_1dc = (int)((ulonglong)uVar39 >> 0x20);
    iVar8 = uVar10 * iStack_1dc + (int)((ulonglong)uVar12 * (ulonglong)uVar10 >> 0x20);
    uVar25 = uVar14 * uVar10 + 0x8000 >> 0x10;
    lVar2 = (ulonglong)uVar17 * (ulonglong)uVar14;
    uVar12 = (uint)((ulonglong)uVar12 * (ulonglong)uVar10) >> 0xf | iVar8 * 0x20000;
    iVar11 = uVar14 * ((int)uVar17 >> 0x1f) + (int)((ulonglong)lVar2 >> 0x20);
    local_e8[0] = uVar12 + 1 >> 1 | ((iVar8 >> 0xf) + (uint)(0xfffffffe < uVar12)) * -0x80000000;
    lVar3 = (ulonglong)uVar15 * (ulonglong)uVar25;
    uVar17 = (uint)lVar2 >> 0xf | iVar11 * 0x20000;
    uVar12 = uVar25 * uVar10 + 0x8000 >> 0x10;
    local_e8[1] = uVar17 + 1 >> 1 | ((iVar11 >> 0xf) + (uint)(0xfffffffe < uVar17)) * -0x80000000;
    iVar11 = uVar25 * ((int)uVar15 >> 0x1f) + (int)((ulonglong)lVar3 >> 0x20);
    iStack_1a4 = (int)((ulonglong)uVar40 >> 0x20);
    uVar15 = uVar12 * uVar10 + 0x8000 >> 0x10;
    uVar14 = (uint)lVar3 >> 0xf | iVar11 * 0x20000;
    iVar8 = uVar12 * iStack_1a4 + (int)((ulonglong)uVar26 * (ulonglong)uVar12 >> 0x20);
    lVar2 = (ulonglong)uVar19 * (ulonglong)uVar15;
    uVar17 = uVar15 * uVar10 + 0x8000 >> 0x10;
    local_1e0 = (uint)((ulonglong)uVar26 * (ulonglong)uVar12);
    local_e8[2] = uVar14 + 1 >> 1 | ((iVar11 >> 0xf) + (uint)(0xfffffffe < uVar14)) * -0x80000000;
    uVar12 = local_1e0 >> 0xf | iVar8 * 0x20000;
    iVar11 = uVar15 * ((int)uVar19 >> 0x1f) + (int)((ulonglong)lVar2 >> 0x20);
    uVar15 = uVar17 * uVar10 + 0x8000 >> 0x10;
    local_e8[3] = uVar12 + 1 >> 1 | ((iVar8 >> 0xf) + (uint)(0xfffffffe < uVar12)) * -0x80000000;
    uVar12 = (uint)lVar2 >> 0xf | iVar11 * 0x20000;
    lVar2 = (ulonglong)uVar27 * (ulonglong)uVar17;
    local_e8[4] = uVar12 + 1 >> 1 | ((iVar11 >> 0xf) + (uint)(0xfffffffe < uVar12)) * -0x80000000;
    iVar8 = uVar17 * ((int)uVar27 >> 0x1f) + (int)((ulonglong)lVar2 >> 0x20);
    uVar26 = uVar15 * uVar10 + 0x8000 >> 0x10;
    lVar3 = (ulonglong)uVar20 * (ulonglong)uVar15;
    uVar12 = (uint)lVar2 >> 0xf | iVar8 * 0x20000;
    iVar11 = uVar15 * ((int)uVar20 >> 0x1f) + (int)((ulonglong)lVar3 >> 0x20);
    local_e8[5] = uVar12 + 1 >> 1 | ((iVar8 >> 0xf) + (uint)(0xfffffffe < uVar12)) * -0x80000000;
    uVar12 = uVar26 * uVar10 + 0x8000 >> 0x10;
    lVar2 = (ulonglong)uVar4 * (ulonglong)uVar26;
    uVar17 = (uint)lVar3 >> 0xf | iVar11 * 0x20000;
    local_e8[6] = uVar17 + 1 >> 1 | ((iVar11 >> 0xf) + (uint)(0xfffffffe < uVar17)) * -0x80000000;
    iVar8 = uVar26 * ((int)uVar4 >> 0x1f) + (int)((ulonglong)lVar2 >> 0x20);
    uVar17 = uVar12 * uVar10 + 0x8000 >> 0x10;
    lVar3 = (ulonglong)uVar5 * (ulonglong)uVar12;
    uVar15 = (uint)lVar2 >> 0xf | iVar8 * 0x20000;
    lVar2 = (ulonglong)uVar6 * (ulonglong)uVar17;
    iStack_1dc = (int)((ulonglong)lVar3 >> 0x20);
    local_e8[7] = uVar15 + 1 >> 1 | ((iVar8 >> 0xf) + (uint)(0xfffffffe < uVar15)) * -0x80000000;
    iStack_1dc = uVar12 * ((int)uVar5 >> 0x1f) + iStack_1dc;
    iVar8 = uVar17 * ((int)uVar6 >> 0x1f) + (int)((ulonglong)lVar2 >> 0x20);
    local_1e0 = (uint)lVar3;
    uVar26 = (uint)lVar2 >> 0xf | iVar8 * 0x20000;
    uVar15 = local_1e0 >> 0xf | iStack_1dc * 0x20000;
    uVar12 = uVar17 * uVar10 + 0x8000 >> 0x10;
    local_e8[8] = uVar15 + 1 >> 1 |
                  ((iStack_1dc >> 0xf) + (uint)(0xfffffffe < uVar15)) * -0x80000000;
    local_e8[9] = uVar26 + 1 >> 1 | ((iVar8 >> 0xf) + (uint)(0xfffffffe < uVar26)) * -0x80000000;
    if (param_3 != 10) {
      uVar17 = uVar12 * uVar10 + 0x8000 >> 0x10;
      iVar8 = uVar17 * ((int)local_e8[0xb] >> 0x1f) +
              (int)((ulonglong)local_e8[0xb] * (ulonglong)uVar17 >> 0x20);
      uVar15 = uVar17 * uVar10 + 0x8000 >> 0x10;
      uVar26 = (uint)((ulonglong)local_e8[0xb] * (ulonglong)uVar17) >> 0xf | iVar8 * 0x20000;
      uVar17 = uVar15 * uVar10 + 0x8000 >> 0x10;
      local_e8[0xb] = uVar26 + 1 >> 1 | ((iVar8 >> 0xf) + (uint)(0xfffffffe < uVar26)) * -0x80000000
      ;
      iVar11 = uVar15 * ((int)local_e8[0xc] >> 0x1f) +
               (int)((ulonglong)local_e8[0xc] * (ulonglong)uVar15 >> 0x20);
      uVar26 = (uint)((ulonglong)local_e8[0xc] * (ulonglong)uVar15) >> 0xf | iVar11 * 0x20000;
      uVar15 = uVar17 * uVar10 + 0x8000 >> 0x10;
      iVar8 = uVar17 * ((int)local_e8[0xd] >> 0x1f) +
              (int)((ulonglong)local_e8[0xd] * (ulonglong)uVar17 >> 0x20);
      local_e8[0xc] =
           uVar26 + 1 >> 1 | ((iVar11 >> 0xf) + (uint)(0xfffffffe < uVar26)) * -0x80000000;
      uVar17 = (uint)((ulonglong)local_e8[0xd] * (ulonglong)uVar17) >> 0xf | iVar8 * 0x20000;
      iVar11 = uVar15 * ((int)local_b0 >> 0x1f) +
               (int)((ulonglong)local_b0 * (ulonglong)uVar15 >> 0x20);
      local_e8[0xd] = uVar17 + 1 >> 1 | ((iVar8 >> 0xf) + (uint)(0xfffffffe < uVar17)) * -0x80000000
      ;
      iVar8 = uVar12 * ((int)local_e8[10] >> 0x1f) +
              (int)((ulonglong)local_e8[10] * (ulonglong)uVar12 >> 0x20);
      uVar17 = (uint)((ulonglong)local_b0 * (ulonglong)uVar15) >> 0xf | iVar11 * 0x20000;
      uVar10 = uVar15 * uVar10 + 0x8000 >> 0x10;
      local_b0 = uVar17 + 1 >> 1 | ((iVar11 >> 0xf) + (uint)(0xfffffffe < uVar17)) * -0x80000000;
      uVar12 = (uint)((ulonglong)local_e8[10] * (ulonglong)uVar12) >> 0xf | iVar8 * 0x20000;
      local_e8[10] = uVar12 + 1 >> 1 | ((iVar8 >> 0xf) + (uint)(0xfffffffe < uVar12)) * -0x80000000;
      if (param_3 == 0x10) {
        lVar2 = (ulonglong)local_ac[0] * (ulonglong)uVar10;
        iVar8 = uVar10 * ((int)local_ac[0] >> 0x1f) + (int)((ulonglong)lVar2 >> 0x20);
        uVar10 = (uint)lVar2 >> 0xf | iVar8 * 0x20000;
        local_ac[0] = uVar10 + 1 >> 1 | ((iVar8 >> 0xf) + (uint)(0xfffffffe < uVar10)) * -0x80000000
        ;
      }
    }
    local_1a0 = local_1a0 + -1;
  } while (local_1a0 != 0);
  iVar8 = local_e8[0] + 0x10;
  iVar11 = iVar8 >> 5;
  uVar10 = (uint)(short)iVar11;
  if ((iVar11 + 0x8000U & 0xffff0000) != 0) {
    uVar10 = iVar8 >> 0x1f ^ 0x7fff;
  }
  local_e8[0] = uVar10 << 5;
  iVar11 = local_e8[1] + 0x10;
  local_190 = (short)uVar10;
  iVar8 = iVar11 >> 5;
  local_e8[1] = (uint)(short)iVar8;
  if ((iVar8 + 0x8000U & 0xffff0000) != 0) {
    local_e8[1] = iVar11 >> 0x1f ^ 0x7fff;
  }
  local_18e = (short)local_e8[1];
  local_e8[1] = local_e8[1] << 5;
  iVar8 = local_e8[2] + 0x10;
  iVar11 = iVar8 >> 5;
  local_e8[2] = (uint)(short)iVar11;
  if ((iVar11 + 0x8000U & 0xffff0000) != 0) {
    local_e8[2] = iVar8 >> 0x1f ^ 0x7fff;
  }
  iVar11 = local_e8[3] + 0x10;
  local_18c = (short)local_e8[2];
  local_e8[2] = local_e8[2] << 5;
  iVar8 = iVar11 >> 5;
  local_e8[3] = (uint)(short)iVar8;
  if ((iVar8 + 0x8000U & 0xffff0000) != 0) {
    local_e8[3] = iVar11 >> 0x1f ^ 0x7fff;
  }
  iVar11 = local_e8[4] + 0x10;
  local_18a = (short)local_e8[3];
  local_e8[3] = local_e8[3] << 5;
  iVar8 = iVar11 >> 5;
  local_e8[4] = (uint)(short)iVar8;
  if ((iVar8 + 0x8000U & 0xffff0000) != 0) {
    local_e8[4] = iVar11 >> 0x1f ^ 0x7fff;
  }
  iVar11 = local_e8[5] + 0x10;
  local_188 = (short)local_e8[4];
  local_e8[4] = local_e8[4] << 5;
  iVar8 = iVar11 >> 5;
  local_e8[5] = (uint)(short)iVar8;
  if ((iVar8 + 0x8000U & 0xffff0000) != 0) {
    local_e8[5] = iVar11 >> 0x1f ^ 0x7fff;
  }
  iVar11 = local_e8[6] + 0x10;
  local_186 = (short)local_e8[5];
  local_e8[5] = local_e8[5] << 5;
  iVar8 = iVar11 >> 5;
  local_e8[6] = (uint)(short)iVar8;
  if ((iVar8 + 0x8000U & 0xffff0000) != 0) {
    local_e8[6] = iVar11 >> 0x1f ^ 0x7fff;
  }
  iVar11 = local_e8[7] + 0x10;
  local_184 = (short)local_e8[6];
  local_e8[6] = local_e8[6] << 5;
  iVar8 = iVar11 >> 5;
  local_e8[7] = (uint)(short)iVar8;
  if ((iVar8 + 0x8000U & 0xffff0000) != 0) {
    local_e8[7] = iVar11 >> 0x1f ^ 0x7fff;
  }
  iVar11 = local_e8[8] + 0x10;
  local_182 = (short)local_e8[7];
  local_e8[7] = local_e8[7] << 5;
  iVar8 = iVar11 >> 5;
  local_e8[8] = (uint)(short)iVar8;
  if ((iVar8 + 0x8000U & 0xffff0000) != 0) {
    local_e8[8] = iVar11 >> 0x1f ^ 0x7fff;
  }
  iVar11 = local_e8[9] + 0x10;
  local_180 = (short)local_e8[8];
  local_e8[8] = local_e8[8] << 5;
  iVar8 = iVar11 >> 5;
  local_e8[9] = (uint)(short)iVar8;
  if ((iVar8 + 0x8000U & 0xffff0000) != 0) {
    local_e8[9] = iVar11 >> 0x1f ^ 0x7fff;
  }
  local_17e = (short)local_e8[9];
  local_e8[9] = local_e8[9] << 5;
  if (param_3 != 10) {
    iVar8 = (int)(local_e8[10] + 0x10) >> 5;
    uVar10 = (uint)(short)iVar8;
    if ((iVar8 + 0x8000U & 0xffff0000) != 0) {
      uVar10 = (int)(local_e8[10] + 0x10) >> 0x1f ^ 0x7fff;
    }
    local_e8[10] = uVar10 << 5;
    local_17c = (short)uVar10;
    iVar8 = (int)(local_e8[0xb] + 0x10) >> 5;
    if ((iVar8 + 0x8000U & 0xffff0000) == 0) {
      uVar10 = (uint)(short)iVar8;
    }
    else {
      uVar10 = (int)(local_e8[0xb] + 0x10) >> 0x1f ^ 0x7fff;
    }
    local_e8[0xb] = uVar10 << 5;
    local_17a = (short)uVar10;
    iVar8 = (int)(local_e8[0xc] + 0x10) >> 5;
    if ((iVar8 + 0x8000U & 0xffff0000) == 0) {
      uVar10 = (uint)(short)iVar8;
    }
    else {
      uVar10 = (int)(local_e8[0xc] + 0x10) >> 0x1f ^ 0x7fff;
    }
    local_e8[0xc] = uVar10 << 5;
    local_178 = (short)uVar10;
    iVar8 = (int)(local_e8[0xd] + 0x10) >> 5;
    if ((iVar8 + 0x8000U & 0xffff0000) == 0) {
      uVar10 = (uint)(short)iVar8;
    }
    else {
      uVar10 = (int)(local_e8[0xd] + 0x10) >> 0x1f ^ 0x7fff;
    }
    local_e8[0xd] = uVar10 << 5;
    local_176 = (short)uVar10;
    iVar8 = (int)(local_b0 + 0x10) >> 5;
    if ((iVar8 + 0x8000U & 0xffff0000) == 0) {
      local_b0 = (uint)(short)iVar8;
    }
    else {
      local_b0 = (int)(local_b0 + 0x10) >> 0x1f ^ 0x7fff;
    }
    local_174 = (short)local_b0;
    local_b0 = local_b0 << 5;
    if (param_3 == 0x10) {
      iVar8 = (int)(local_ac[0] + 0x10) >> 5;
      uVar10 = (uint)(short)iVar8;
      if ((iVar8 + 0x8000U & 0xffff0000) != 0) {
        uVar10 = (int)(local_ac[0] + 0x10) >> 0x1f ^ 0x7fff;
      }
      local_172 = (short)uVar10;
      local_ac[0] = uVar10 << 5;
    }
  }
LAB_002b1642:
  puVar1 = local_ac + 1;
  local_1b8 = 1;
  do {
    local_ac[1] = (int)local_190 << 0xc;
    local_ac[2] = (int)local_18e << 0xc;
    local_ac[3] = (int)local_18c << 0xc;
    local_ac[4] = (int)local_18a << 0xc;
    local_98 = (int)local_188 << 0xc;
    local_94 = (int)local_186 << 0xc;
    local_90 = (int)local_184 << 0xc;
    local_8c = (int)local_182 << 0xc;
    local_88 = (int)local_180 << 0xc;
    iVar8 = (int)local_190 + (int)local_18e + (int)local_18c + (int)local_18a + (int)local_188 +
            (int)local_186 + (int)local_184 + (int)local_182 + (int)local_180 + (int)local_17e;
    local_84 = (int)local_17e << 0xc;
    if (param_3 != 10) {
      local_80 = (int)local_17c << 0xc;
      local_78 = (int)local_178 << 0xc;
      local_7c = (int)local_17a << 0xc;
      local_74 = (int)local_176 << 0xc;
      iVar8 = iVar8 + local_17c + (int)local_17a + (int)local_178 + (int)local_176 + (int)local_174;
      local_70 = (int)local_174 << 0xc;
      if (param_3 == 0x10) {
        iVar8 = iVar8 + local_172;
        local_6c = (int)local_172 << 0xc;
      }
    }
    if ((iVar8 < 0x1000) &&
       (uVar10 = puVar1[uVar9],
       (int)((uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f)) < 0xffef9f)) {
      uVar10 = uVar10 * -0x80;
      uVar13 = (undefined4)((longlong)(int)uVar10 * (longlong)(int)uVar10);
      uVar26 = 0x40000000 -
               (int)((ulonglong)((longlong)(int)uVar10 * (longlong)(int)uVar10) >> 0x20);
      uVar12 = uVar26 & 0xfffffffc;
      puVar23 = puVar1;
      uVar15 = uVar9;
      uVar17 = uVar9 * 4;
      do {
        local_1e0 = uVar17 + -4;
        iVar8 = (int)uVar10 >> 0x1f;
        uVar19 = uVar15 & 1;
        iVar11 = -LZCOUNT(uVar26 | 1) + 0x1f;
        if (uVar26 != 0) {
          iVar11 = -LZCOUNT(uVar26 | 1) + 0x20;
        }
        iVar7 = FUN_003e7d00(0x1fffffff,(int)uVar26 >> (iVar11 - 0xfU & 0xff),uVar13);
        lVar2 = (longlong)(int)(uVar26 << (0x1fU - iVar11 & 0xff)) * (longlong)iVar7;
        iVar7 = ((int)(iVar7 * (0x20000000 -
                               ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) << 0x10))) >>
                0xd) + iVar7 * 0x10000;
        if (0 < (int)uVar15) {
          uVar27 = iVar11 - 1;
          uVar26 = *(uint *)((int)puVar23 + local_1e0);
          iVar16 = (int)((ulonglong)uVar26 * (ulonglong)uVar10 >> 0x20) +
                   uVar10 * ((int)uVar26 >> 0x1f) + uVar26 * iVar8;
          uVar26 = (uint)((ulonglong)uVar26 * (ulonglong)uVar10) >> 0x1e | iVar16 * 4;
          lVar2 = (longlong)
                  (int)(*puVar23 -
                       (uVar26 + 1 >> 1 |
                       ((iVar16 >> 0x1e) + (uint)(0xfffffffe < uVar26)) * -0x80000000)) *
                  (longlong)iVar7;
          iVar16 = (int)((ulonglong)lVar2 >> 0x20);
          uVar26 = (uint)lVar2 >> (uVar27 & 0xff) | iVar16 << (0x20 - uVar27 & 0xff);
          if (-1 < (int)(iVar11 - 0x21U)) {
            uVar26 = uVar26 | iVar16 >> (iVar11 - 0x21U & 0xff);
          }
          puVar1[uVar19 * 0x10] =
               uVar26 + 1 >> 1 |
               ((iVar16 >> (uVar27 & 0xff)) + (uint)(0xfffffffe < uVar26)) * -0x80000000;
          if (uVar15 != 1) {
            uVar26 = *(uint *)((int)puVar23 + uVar17 + -8);
            iVar16 = (int)((ulonglong)uVar26 * (ulonglong)uVar10 >> 0x20) +
                     uVar10 * ((int)uVar26 >> 0x1f) + uVar26 * iVar8;
            uVar26 = (uint)((ulonglong)uVar26 * (ulonglong)uVar10) >> 0x1e | iVar16 * 4;
            uVar20 = iVar11 - 0x21;
            bVar28 = -1 < (int)uVar20;
            lVar2 = (longlong)
                    (int)(puVar23[1] -
                         (uVar26 + 1 >> 1 |
                         ((iVar16 >> 0x1e) + (uint)(0xfffffffe < uVar26)) * -0x80000000)) *
                    (longlong)iVar7;
            iVar16 = (int)((ulonglong)lVar2 >> 0x20);
            if (bVar28) {
              uVar20 = iVar16 >> (uVar20 & 0xff);
            }
            uVar26 = (uint)lVar2 >> (uVar27 & 0xff) | iVar16 << (0x20 - uVar27 & 0xff);
            if (bVar28) {
              uVar26 = uVar26 | uVar20;
            }
            local_ac[uVar19 * 0x10 + 2] =
                 uVar26 + 1 >> 1 |
                 ((iVar16 >> (uVar27 & 0xff)) + (uint)(0xfffffffe < uVar26)) * -0x80000000;
            if (uVar15 != 2) {
              uVar26 = *(uint *)((int)puVar23 + uVar17 + -0xc);
              iVar16 = (int)((ulonglong)uVar26 * (ulonglong)uVar10 >> 0x20) +
                       uVar10 * ((int)uVar26 >> 0x1f) + uVar26 * iVar8;
              uVar26 = (uint)((ulonglong)uVar26 * (ulonglong)uVar10) >> 0x1e | iVar16 * 4;
              uVar20 = iVar11 - 0x21;
              bVar28 = -1 < (int)uVar20;
              lVar2 = (longlong)
                      (int)(puVar23[2] -
                           (uVar26 + 1 >> 1 |
                           ((iVar16 >> 0x1e) + (uint)(0xfffffffe < uVar26)) * -0x80000000)) *
                      (longlong)iVar7;
              iVar16 = (int)((ulonglong)lVar2 >> 0x20);
              if (bVar28) {
                uVar20 = iVar16 >> (uVar20 & 0xff);
              }
              uVar26 = (uint)lVar2 >> (uVar27 & 0xff) | iVar16 << (0x20 - uVar27 & 0xff);
              if (bVar28) {
                uVar26 = uVar26 | uVar20;
              }
              local_ac[uVar19 * 0x10 + 3] =
                   uVar26 + 1 >> 1 |
                   ((iVar16 >> (uVar27 & 0xff)) + (uint)(0xfffffffe < uVar26)) * -0x80000000;
              if (uVar15 != 3) {
                uVar26 = *(uint *)((int)puVar23 + uVar17 + -0x10);
                iVar16 = (int)((ulonglong)uVar26 * (ulonglong)uVar10 >> 0x20) +
                         uVar10 * ((int)uVar26 >> 0x1f) + uVar26 * iVar8;
                uVar26 = (uint)((ulonglong)uVar26 * (ulonglong)uVar10) >> 0x1e | iVar16 * 4;
                uVar20 = iVar11 - 0x21;
                bVar28 = -1 < (int)uVar20;
                lVar2 = (longlong)
                        (int)(puVar23[3] -
                             (uVar26 + 1 >> 1 |
                             ((iVar16 >> 0x1e) + (uint)(0xfffffffe < uVar26)) * -0x80000000)) *
                        (longlong)iVar7;
                iVar16 = (int)((ulonglong)lVar2 >> 0x20);
                if (bVar28) {
                  uVar20 = iVar16 >> (uVar20 & 0xff);
                }
                uVar26 = (uint)lVar2 >> (uVar27 & 0xff) | iVar16 << (0x20 - uVar27 & 0xff);
                if (bVar28) {
                  uVar26 = uVar26 | uVar20;
                }
                local_ac[uVar19 * 0x10 + 4] =
                     uVar26 + 1 >> 1 |
                     ((iVar16 >> (uVar27 & 0xff)) + (uint)(0xfffffffe < uVar26)) * -0x80000000;
                if (uVar15 != 4) {
                  uVar26 = *(uint *)((int)puVar23 + uVar17 + -0x14);
                  iVar16 = (int)((ulonglong)uVar26 * (ulonglong)uVar10 >> 0x20) +
                           uVar10 * ((int)uVar26 >> 0x1f) + uVar26 * iVar8;
                  uVar26 = (uint)((ulonglong)uVar26 * (ulonglong)uVar10) >> 0x1e | iVar16 * 4;
                  uVar20 = iVar11 - 0x21;
                  bVar28 = -1 < (int)uVar20;
                  lVar2 = (longlong)
                          (int)(puVar23[4] -
                               (uVar26 + 1 >> 1 |
                               ((iVar16 >> 0x1e) + (uint)(0xfffffffe < uVar26)) * -0x80000000)) *
                          (longlong)iVar7;
                  iVar16 = (int)((ulonglong)lVar2 >> 0x20);
                  if (bVar28) {
                    uVar20 = iVar16 >> (uVar20 & 0xff);
                  }
                  uVar26 = (uint)lVar2 >> (uVar27 & 0xff) | iVar16 << (0x20 - uVar27 & 0xff);
                  if (bVar28) {
                    uVar26 = uVar26 | uVar20;
                  }
                  local_ac[uVar19 * 0x10 + 5] =
                       uVar26 + 1 >> 1 |
                       ((iVar16 >> (uVar27 & 0xff)) + (uint)(0xfffffffe < uVar26)) * -0x80000000;
                  if (uVar15 != 5) {
                    uVar26 = *(uint *)((int)puVar23 + uVar17 + -0x18);
                    iVar16 = (int)((ulonglong)uVar26 * (ulonglong)uVar10 >> 0x20) +
                             uVar10 * ((int)uVar26 >> 0x1f) + uVar26 * iVar8;
                    uVar26 = (uint)((ulonglong)uVar26 * (ulonglong)uVar10) >> 0x1e | iVar16 * 4;
                    uVar20 = iVar11 - 0x21;
                    bVar28 = -1 < (int)uVar20;
                    lVar2 = (longlong)
                            (int)(puVar23[5] -
                                 (uVar26 + 1 >> 1 |
                                 ((iVar16 >> 0x1e) + (uint)(0xfffffffe < uVar26)) * -0x80000000)) *
                            (longlong)iVar7;
                    iVar16 = (int)((ulonglong)lVar2 >> 0x20);
                    if (bVar28) {
                      uVar20 = iVar16 >> (uVar20 & 0xff);
                    }
                    uVar26 = (uint)lVar2 >> (uVar27 & 0xff) | iVar16 << (0x20 - uVar27 & 0xff);
                    if (bVar28) {
                      uVar26 = uVar26 | uVar20;
                    }
                    local_ac[uVar19 * 0x10 + 6] =
                         uVar26 + 1 >> 1 |
                         ((iVar16 >> (uVar27 & 0xff)) + (uint)(0xfffffffe < uVar26)) * -0x80000000;
                    if (uVar15 != 6) {
                      uVar26 = *(uint *)((int)puVar23 + uVar17 + -0x1c);
                      iVar16 = (int)((ulonglong)uVar26 * (ulonglong)uVar10 >> 0x20) +
                               uVar10 * ((int)uVar26 >> 0x1f) + uVar26 * iVar8;
                      uVar26 = (uint)((ulonglong)uVar26 * (ulonglong)uVar10) >> 0x1e | iVar16 * 4;
                      uVar20 = iVar11 - 0x21;
                      bVar28 = -1 < (int)uVar20;
                      lVar2 = (longlong)
                              (int)(puVar23[6] -
                                   (uVar26 + 1 >> 1 |
                                   ((iVar16 >> 0x1e) + (uint)(0xfffffffe < uVar26)) * -0x80000000))
                              * (longlong)iVar7;
                      iVar16 = (int)((ulonglong)lVar2 >> 0x20);
                      if (bVar28) {
                        uVar20 = iVar16 >> (uVar20 & 0xff);
                      }
                      uVar26 = (uint)lVar2 >> (uVar27 & 0xff) | iVar16 << (0x20 - uVar27 & 0xff);
                      if (bVar28) {
                        uVar26 = uVar26 | uVar20;
                      }
                      local_ac[uVar19 * 0x10 + 7] =
                           uVar26 + 1 >> 1 |
                           ((iVar16 >> (uVar27 & 0xff)) + (uint)(0xfffffffe < uVar26)) * -0x80000000
                      ;
                      if (uVar15 != 7) {
                        uVar26 = *(uint *)((int)puVar23 + uVar17 + -0x20);
                        iVar16 = (int)((ulonglong)uVar26 * (ulonglong)uVar10 >> 0x20) +
                                 uVar10 * ((int)uVar26 >> 0x1f) + uVar26 * iVar8;
                        uVar26 = (uint)((ulonglong)uVar26 * (ulonglong)uVar10) >> 0x1e | iVar16 * 4;
                        uVar20 = iVar11 - 0x21;
                        bVar28 = -1 < (int)uVar20;
                        lVar2 = (longlong)
                                (int)(puVar23[7] -
                                     (uVar26 + 1 >> 1 |
                                     ((iVar16 >> 0x1e) + (uint)(0xfffffffe < uVar26)) * -0x80000000)
                                     ) * (longlong)iVar7;
                        iVar16 = (int)((ulonglong)lVar2 >> 0x20);
                        if (bVar28) {
                          uVar20 = iVar16 >> (uVar20 & 0xff);
                        }
                        uVar26 = (uint)lVar2 >> (uVar27 & 0xff) | iVar16 << (0x20 - uVar27 & 0xff);
                        if (bVar28) {
                          uVar26 = uVar26 | uVar20;
                        }
                        local_ac[uVar19 * 0x10 + 8] =
                             uVar26 + 1 >> 1 |
                             ((iVar16 >> (uVar27 & 0xff)) + (uint)(0xfffffffe < uVar26)) *
                             -0x80000000;
                        if (uVar15 != 8) {
                          uVar26 = *(uint *)((int)puVar23 + uVar17 + -0x24);
                          iVar16 = (int)((ulonglong)uVar26 * (ulonglong)uVar10 >> 0x20) +
                                   uVar10 * ((int)uVar26 >> 0x1f) + uVar26 * iVar8;
                          uVar26 = (uint)((ulonglong)uVar26 * (ulonglong)uVar10) >> 0x1e |
                                   iVar16 * 4;
                          uVar20 = iVar11 - 0x21;
                          bVar28 = -1 < (int)uVar20;
                          lVar2 = (longlong)
                                  (int)(puVar23[8] -
                                       (uVar26 + 1 >> 1 |
                                       ((iVar16 >> 0x1e) + (uint)(0xfffffffe < uVar26)) *
                                       -0x80000000)) * (longlong)iVar7;
                          iVar16 = (int)((ulonglong)lVar2 >> 0x20);
                          if (bVar28) {
                            uVar20 = iVar16 >> (uVar20 & 0xff);
                          }
                          uVar26 = (uint)lVar2 >> (uVar27 & 0xff) | iVar16 << (0x20 - uVar27 & 0xff)
                          ;
                          if (bVar28) {
                            uVar26 = uVar26 | uVar20;
                          }
                          local_ac[uVar19 * 0x10 + 9] =
                               uVar26 + 1 >> 1 |
                               ((iVar16 >> (uVar27 & 0xff)) + (uint)(0xfffffffe < uVar26)) *
                               -0x80000000;
                          if (uVar15 != 9) {
                            uVar26 = *(uint *)((int)puVar23 + uVar17 + -0x28);
                            iVar16 = (int)((ulonglong)uVar26 * (ulonglong)uVar10 >> 0x20) +
                                     uVar10 * ((int)uVar26 >> 0x1f) + uVar26 * iVar8;
                            uVar26 = (uint)((ulonglong)uVar26 * (ulonglong)uVar10) >> 0x1e |
                                     iVar16 * 4;
                            uVar20 = iVar11 - 0x21;
                            bVar28 = -1 < (int)uVar20;
                            lVar2 = (longlong)
                                    (int)(puVar23[9] -
                                         (uVar26 + 1 >> 1 |
                                         ((iVar16 >> 0x1e) + (uint)(0xfffffffe < uVar26)) *
                                         -0x80000000)) * (longlong)iVar7;
                            iVar16 = (int)((ulonglong)lVar2 >> 0x20);
                            if (bVar28) {
                              uVar20 = iVar16 >> (uVar20 & 0xff);
                            }
                            uVar26 = (uint)lVar2 >> (uVar27 & 0xff) |
                                     iVar16 << (0x20 - uVar27 & 0xff);
                            if (bVar28) {
                              uVar26 = uVar26 | uVar20;
                            }
                            local_ac[uVar19 * 0x10 + 10] =
                                 uVar26 + 1 >> 1 |
                                 ((iVar16 >> (uVar27 & 0xff)) + (uint)(0xfffffffe < uVar26)) *
                                 -0x80000000;
                            if (uVar15 != 10) {
                              uVar26 = *(uint *)((int)puVar23 + uVar17 + -0x2c);
                              iVar16 = (int)((ulonglong)uVar26 * (ulonglong)uVar10 >> 0x20) +
                                       uVar10 * ((int)uVar26 >> 0x1f) + uVar26 * iVar8;
                              uVar26 = (uint)((ulonglong)uVar26 * (ulonglong)uVar10) >> 0x1e |
                                       iVar16 * 4;
                              uVar20 = iVar11 - 0x21;
                              bVar28 = -1 < (int)uVar20;
                              lVar2 = (longlong)
                                      (int)(puVar23[10] -
                                           (uVar26 + 1 >> 1 |
                                           ((iVar16 >> 0x1e) + (uint)(0xfffffffe < uVar26)) *
                                           -0x80000000)) * (longlong)iVar7;
                              iVar16 = (int)((ulonglong)lVar2 >> 0x20);
                              if (bVar28) {
                                uVar20 = iVar16 >> (uVar20 & 0xff);
                              }
                              uVar26 = (uint)lVar2 >> (uVar27 & 0xff) |
                                       iVar16 << (0x20 - uVar27 & 0xff);
                              if (bVar28) {
                                uVar26 = uVar26 | uVar20;
                              }
                              local_ac[uVar19 * 0x10 + 0xb] =
                                   uVar26 + 1 >> 1 |
                                   ((iVar16 >> (uVar27 & 0xff)) + (uint)(0xfffffffe < uVar26)) *
                                   -0x80000000;
                              if (uVar15 != 0xb) {
                                uVar26 = *(uint *)((int)puVar23 + uVar17 + -0x30);
                                iVar16 = (int)((ulonglong)uVar26 * (ulonglong)uVar10 >> 0x20) +
                                         uVar10 * ((int)uVar26 >> 0x1f) + uVar26 * iVar8;
                                uVar26 = (uint)((ulonglong)uVar26 * (ulonglong)uVar10) >> 0x1e |
                                         iVar16 * 4;
                                uVar20 = iVar11 - 0x21;
                                bVar28 = -1 < (int)uVar20;
                                lVar2 = (longlong)
                                        (int)(puVar23[0xb] -
                                             (uVar26 + 1 >> 1 |
                                             ((iVar16 >> 0x1e) + (uint)(0xfffffffe < uVar26)) *
                                             -0x80000000)) * (longlong)iVar7;
                                iVar16 = (int)((ulonglong)lVar2 >> 0x20);
                                if (bVar28) {
                                  uVar20 = iVar16 >> (uVar20 & 0xff);
                                }
                                uVar26 = (uint)lVar2 >> (uVar27 & 0xff) |
                                         iVar16 << (0x20 - uVar27 & 0xff);
                                if (bVar28) {
                                  uVar26 = uVar26 | uVar20;
                                }
                                local_ac[uVar19 * 0x10 + 0xc] =
                                     uVar26 + 1 >> 1 |
                                     ((iVar16 >> (uVar27 & 0xff)) + (uint)(0xfffffffe < uVar26)) *
                                     -0x80000000;
                                if (uVar15 != 0xc) {
                                  uVar26 = *(uint *)((int)puVar23 + uVar17 + -0x34);
                                  iVar16 = (int)((ulonglong)uVar26 * (ulonglong)uVar10 >> 0x20) +
                                           uVar10 * ((int)uVar26 >> 0x1f) + uVar26 * iVar8;
                                  uVar26 = (uint)((ulonglong)uVar26 * (ulonglong)uVar10) >> 0x1e |
                                           iVar16 * 4;
                                  uVar20 = iVar11 - 0x21;
                                  bVar28 = -1 < (int)uVar20;
                                  lVar2 = (longlong)
                                          (int)(puVar23[0xc] -
                                               (uVar26 + 1 >> 1 |
                                               ((iVar16 >> 0x1e) + (uint)(0xfffffffe < uVar26)) *
                                               -0x80000000)) * (longlong)iVar7;
                                  iVar16 = (int)((ulonglong)lVar2 >> 0x20);
                                  if (bVar28) {
                                    uVar20 = iVar16 >> (uVar20 & 0xff);
                                  }
                                  uVar26 = (uint)lVar2 >> (uVar27 & 0xff) |
                                           iVar16 << (0x20 - uVar27 & 0xff);
                                  if (bVar28) {
                                    uVar26 = uVar26 | uVar20;
                                  }
                                  local_ac[uVar19 * 0x10 + 0xd] =
                                       uVar26 + 1 >> 1 |
                                       ((iVar16 >> (uVar27 & 0xff)) + (uint)(0xfffffffe < uVar26)) *
                                       -0x80000000;
                                  if (uVar15 != 0xd) {
                                    uVar26 = *(uint *)((int)puVar23 + uVar17 + -0x38);
                                    iVar16 = (int)((ulonglong)uVar26 * (ulonglong)uVar10 >> 0x20) +
                                             uVar10 * ((int)uVar26 >> 0x1f) + uVar26 * iVar8;
                                    uVar26 = (uint)((ulonglong)uVar26 * (ulonglong)uVar10) >> 0x1e |
                                             iVar16 * 4;
                                    uVar20 = iVar11 - 0x21;
                                    bVar28 = -1 < (int)uVar20;
                                    lVar2 = (longlong)
                                            (int)(puVar23[0xd] -
                                                 (uVar26 + 1 >> 1 |
                                                 ((iVar16 >> 0x1e) + (uint)(0xfffffffe < uVar26)) *
                                                 -0x80000000)) * (longlong)iVar7;
                                    iVar16 = (int)((ulonglong)lVar2 >> 0x20);
                                    if (bVar28) {
                                      uVar20 = iVar16 >> (uVar20 & 0xff);
                                    }
                                    uVar26 = (uint)lVar2 >> (uVar27 & 0xff) |
                                             iVar16 << (0x20 - uVar27 & 0xff);
                                    if (bVar28) {
                                      uVar26 = uVar26 | uVar20;
                                    }
                                    local_ac[uVar19 * 0x10 + 0xe] =
                                         uVar26 + 1 >> 1 |
                                         ((iVar16 >> (uVar27 & 0xff)) + (uint)(0xfffffffe < uVar26))
                                         * -0x80000000;
                                    if (uVar15 == 0xf) {
                                      uVar17 = *(uint *)((int)puVar23 + uVar17 + -0x3c);
                                      iVar8 = (int)((ulonglong)uVar17 * (ulonglong)uVar10 >> 0x20) +
                                              uVar10 * ((int)uVar17 >> 0x1f) + uVar17 * iVar8;
                                      uVar17 = (uint)((ulonglong)uVar17 * (ulonglong)uVar10) >> 0x1e
                                               | iVar8 * 4;
                                      uVar10 = iVar11 - 0x21;
                                      bVar28 = -1 < (int)uVar10;
                                      lVar2 = (longlong)
                                              (int)(puVar23[0xe] -
                                                   (uVar17 + 1 >> 1 |
                                                   ((iVar8 >> 0x1e) + (uint)(0xfffffffe < uVar17)) *
                                                   -0x80000000)) * (longlong)iVar7;
                                      iVar8 = (int)((ulonglong)lVar2 >> 0x20);
                                      if (bVar28) {
                                        uVar10 = iVar8 >> (uVar10 & 0xff);
                                      }
                                      uVar17 = (uint)lVar2 >> (uVar27 & 0xff) |
                                               iVar8 << (0x20 - uVar27 & 0xff);
                                      if (bVar28) {
                                        uVar17 = uVar17 | uVar10;
                                      }
                                      uStack_30 = uVar17 + 1 >> 1 |
                                                  ((iVar8 >> (uVar27 & 0xff)) +
                                                  (uint)(0xfffffffe < uVar17)) * -0x80000000;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        uVar15 = uVar15 - 1;
        uVar10 = *(uint *)((int)(puVar1 + uVar19 * 0x10) + local_1e0);
        if (0xffef9e < (int)((uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f)))
        goto LAB_002b1e88;
        uVar10 = uVar10 * -0x80;
        uVar26 = 0x40000000 -
                 (int)((ulonglong)((longlong)(int)uVar10 * (longlong)(int)uVar10) >> 0x20);
        uVar13 = (undefined4)((longlong)(int)uVar12 * (longlong)(int)uVar26);
        uVar12 = (int)((ulonglong)((longlong)(int)uVar12 * (longlong)(int)uVar26) >> 0x20) * 4;
        puVar23 = puVar1 + uVar19 * 0x10;
        uVar17 = local_1e0;
      } while (uVar15 != 0);
      if (0x1a36d < (int)uVar12) break;
    }
LAB_002b1e88:
    iVar7 = 0x10000 - (1 << (local_1b8 & 0xff));
    uVar12 = iVar7 * iVar7 + 0x8000U >> 0x10;
    uVar17 = uVar12 * iVar7 + 0x8000 >> 0x10;
    iVar8 = uVar12 * ((int)local_e8[1] >> 0x1f) +
            (int)((ulonglong)local_e8[1] * (ulonglong)uVar12 >> 0x20);
    uVar10 = uVar17 * iVar7 + 0x8000 >> 0x10;
    uVar12 = (uint)((ulonglong)local_e8[1] * (ulonglong)uVar12) >> 0xf | iVar8 * 0x20000;
    iVar11 = uVar17 * ((int)local_e8[2] >> 0x1f) +
             (int)((ulonglong)local_e8[2] * (ulonglong)uVar17 >> 0x20);
    local_e8[1] = uVar12 + 1 >> 1 | ((iVar8 >> 0xf) + (uint)(0xfffffffe < uVar12)) * -0x80000000;
    uVar12 = uVar10 * iVar7 + 0x8000 >> 0x10;
    uVar17 = (uint)((ulonglong)local_e8[2] * (ulonglong)uVar17) >> 0xf | iVar11 * 0x20000;
    local_18e = (short)((int)(local_e8[1] + 0x10) >> 5);
    local_e8[2] = uVar17 + 1 >> 1 | ((iVar11 >> 0xf) + (uint)(0xfffffffe < uVar17)) * -0x80000000;
    uVar19 = uVar12 * iVar7 + 0x8000 >> 0x10;
    local_18c = (short)((int)(local_e8[2] + 0x10) >> 5);
    iVar8 = uVar10 * ((int)local_e8[3] >> 0x1f) +
            (int)((ulonglong)local_e8[3] * (ulonglong)uVar10 >> 0x20);
    uVar15 = uVar19 * iVar7 + 0x8000 >> 0x10;
    uVar10 = (uint)((ulonglong)local_e8[3] * (ulonglong)uVar10) >> 0xf | iVar8 * 0x20000;
    local_e8[3] = uVar10 + 1 >> 1 | ((iVar8 >> 0xf) + (uint)(0xfffffffe < uVar10)) * -0x80000000;
    uVar26 = uVar15 * iVar7 + 0x8000 >> 0x10;
    local_18a = (short)((int)(local_e8[3] + 0x10) >> 5);
    iVar8 = uVar12 * ((int)local_e8[4] >> 0x1f) +
            (int)((ulonglong)local_e8[4] * (ulonglong)uVar12 >> 0x20);
    uVar17 = uVar26 * iVar7 + 0x8000 >> 0x10;
    uVar10 = (uint)((ulonglong)local_e8[4] * (ulonglong)uVar12) >> 0xf | iVar8 * 0x20000;
    local_e8[4] = uVar10 + 1 >> 1 | ((iVar8 >> 0xf) + (uint)(0xfffffffe < uVar10)) * -0x80000000;
    uVar12 = uVar17 * iVar7 + 0x8000 >> 0x10;
    local_188 = (short)((int)(local_e8[4] + 0x10) >> 5);
    iVar8 = uVar19 * ((int)local_e8[5] >> 0x1f) +
            (int)((ulonglong)local_e8[5] * (ulonglong)uVar19 >> 0x20);
    iVar11 = uVar15 * ((int)local_e8[6] >> 0x1f) +
             (int)((ulonglong)local_e8[6] * (ulonglong)uVar15 >> 0x20);
    uVar39 = VectorShiftRight(CONCAT44(local_e8[7],local_e8[7]),0x20);
    uVar10 = (uint)((ulonglong)local_e8[5] * (ulonglong)uVar19) >> 0xf | iVar8 * 0x20000;
    uVar15 = (uint)((ulonglong)local_e8[6] * (ulonglong)uVar15) >> 0xf | iVar11 * 0x20000;
    local_e8[5] = uVar10 + 1 >> 1 | ((iVar8 >> 0xf) + (uint)(0xfffffffe < uVar10)) * -0x80000000;
    iStack_1dc = (int)((ulonglong)uVar39 >> 0x20);
    iVar8 = uVar26 * iStack_1dc + (int)((ulonglong)local_e8[7] * (ulonglong)uVar26 >> 0x20);
    local_e8[6] = uVar15 + 1 >> 1 | ((iVar11 >> 0xf) + (uint)(0xfffffffe < uVar15)) * -0x80000000;
    uVar39 = VectorShiftRight(CONCAT44(local_e8[8],local_e8[8]),0x20);
    local_186 = (short)((int)(local_e8[5] + 0x10) >> 5);
    uVar10 = (uint)((ulonglong)local_e8[7] * (ulonglong)uVar26) >> 0xf | iVar8 * 0x20000;
    iStack_1dc = (int)((ulonglong)local_e8[8] * (ulonglong)uVar17 >> 0x20);
    iStack_1d4 = (int)((ulonglong)uVar39 >> 0x20);
    local_e8[7] = uVar10 + 1 >> 1 | ((iVar8 >> 0xf) + (uint)(0xfffffffe < uVar10)) * -0x80000000;
    iStack_1dc = uVar17 * iStack_1d4 + iStack_1dc;
    local_1e0 = (uint)((ulonglong)local_e8[8] * (ulonglong)uVar17);
    local_184 = (short)((int)(local_e8[6] + 0x10) >> 5);
    iVar8 = uVar12 * ((int)local_e8[9] >> 0x1f) +
            (int)((ulonglong)local_e8[9] * (ulonglong)uVar12 >> 0x20);
    uVar10 = local_1e0 >> 0xf | iStack_1dc * 0x20000;
    uVar17 = (uint)((ulonglong)local_e8[9] * (ulonglong)uVar12) >> 0xf | iVar8 * 0x20000;
    lVar2 = ((longlong)iVar7 * (longlong)(int)local_e8[0] >> 0xf) + 1;
    local_e8[8] = uVar10 + 1 >> 1 |
                  ((iStack_1dc >> 0xf) + (uint)(0xfffffffe < uVar10)) * -0x80000000;
    local_e8[0] = (uint)lVar2 >> 1 | (int)((ulonglong)lVar2 >> 0x20) * -0x80000000;
    local_e8[9] = uVar17 + 1 >> 1 | ((iVar8 >> 0xf) + (uint)(0xfffffffe < uVar17)) * -0x80000000;
    local_190 = (short)((int)(local_e8[0] + 0x10) >> 5);
    uVar10 = uVar12 * iVar7 + 0x8000 >> 0x10;
    local_182 = (short)((int)(local_e8[7] + 0x10) >> 5);
    local_180 = (short)((int)(local_e8[8] + 0x10) >> 5);
    local_17e = (short)((int)(local_e8[9] + 0x10) >> 5);
    if (param_3 != 10) {
      uVar12 = uVar10 * iVar7 + 0x8000 >> 0x10;
      iVar8 = uVar12 * ((int)local_e8[0xb] >> 0x1f) +
              (int)((ulonglong)local_e8[0xb] * (ulonglong)uVar12 >> 0x20);
      uVar17 = uVar12 * iVar7 + 0x8000 >> 0x10;
      uVar12 = (uint)((ulonglong)local_e8[0xb] * (ulonglong)uVar12) >> 0xf | iVar8 * 0x20000;
      local_e8[0xb] = uVar12 + 1 >> 1 | ((iVar8 >> 0xf) + (uint)(0xfffffffe < uVar12)) * -0x80000000
      ;
      uVar15 = iVar7 * uVar17 + 0x8000 >> 0x10;
      local_17a = (short)((int)(local_e8[0xb] + 0x10) >> 5);
      iVar11 = uVar17 * ((int)local_e8[0xc] >> 0x1f) +
               (int)((ulonglong)local_e8[0xc] * (ulonglong)uVar17 >> 0x20);
      iVar8 = uVar15 * ((int)local_e8[0xd] >> 0x1f) +
              (int)((ulonglong)local_e8[0xd] * (ulonglong)uVar15 >> 0x20);
      uVar12 = uVar15 * iVar7 + 0x8000 >> 0x10;
      uVar17 = (uint)((ulonglong)local_e8[0xc] * (ulonglong)uVar17) >> 0xf | iVar11 * 0x20000;
      uVar15 = (uint)((ulonglong)local_e8[0xd] * (ulonglong)uVar15) >> 0xf | iVar8 * 0x20000;
      iVar16 = uVar12 * ((int)local_b0 >> 0x1f) +
               (int)((ulonglong)local_b0 * (ulonglong)uVar12 >> 0x20);
      local_e8[0xd] = uVar15 + 1 >> 1 | ((iVar8 >> 0xf) + (uint)(0xfffffffe < uVar15)) * -0x80000000
      ;
      local_e8[0xc] =
           uVar17 + 1 >> 1 | ((iVar11 >> 0xf) + (uint)(0xfffffffe < uVar17)) * -0x80000000;
      iStack_1dc = (int)((ulonglong)local_e8[10] * (ulonglong)uVar10 >> 0x20);
      uVar17 = uVar12 * iVar7 + 0x8000 >> 0x10;
      local_176 = (short)((int)(local_e8[0xd] + 0x10) >> 5);
      local_178 = (short)((int)(local_e8[0xc] + 0x10) >> 5);
      iStack_1dc = uVar10 * ((int)local_e8[10] >> 0x1f) + iStack_1dc;
      local_1e0 = (uint)((ulonglong)local_e8[10] * (ulonglong)uVar10);
      uVar12 = (uint)((ulonglong)local_b0 * (ulonglong)uVar12) >> 0xf | iVar16 * 0x20000;
      uVar10 = local_1e0 >> 0xf | iStack_1dc * 0x20000;
      local_b0 = uVar12 + 1 >> 1 | ((iVar16 >> 0xf) + (uint)(0xfffffffe < uVar12)) * -0x80000000;
      local_e8[10] = uVar10 + 1 >> 1 |
                     ((iStack_1dc >> 0xf) + (uint)(0xfffffffe < uVar10)) * -0x80000000;
      local_174 = (short)((int)(local_b0 + 0x10) >> 5);
      local_17c = (short)((int)(local_e8[10] + 0x10) >> 5);
      if (param_3 == 0x10) {
        lVar2 = (ulonglong)local_ac[0] * (ulonglong)uVar17;
        iVar8 = uVar17 * ((int)local_ac[0] >> 0x1f) + (int)((ulonglong)lVar2 >> 0x20);
        uVar10 = (uint)lVar2 >> 0xf | iVar8 * 0x20000;
        local_ac[0] = uVar10 + 1 >> 1 | ((iVar8 >> 0xf) + (uint)(0xfffffffe < uVar10)) * -0x80000000
        ;
        local_172 = (short)((int)(local_ac[0] + 0x10) >> 5);
      }
    }
    local_1b8 = local_1b8 + 1;
  } while (local_1b8 != 0x11);
  fVar29 = (float)VectorSignedToFloat((int)local_190,(byte)(in_fpscr >> 0x16) & 3);
  fVar30 = (float)VectorSignedToFloat((int)local_18e,(byte)(in_fpscr >> 0x16) & 3);
  fVar31 = (float)VectorSignedToFloat((int)local_18c,(byte)(in_fpscr >> 0x16) & 3);
  fVar32 = (float)VectorSignedToFloat((int)local_18a,(byte)(in_fpscr >> 0x16) & 3);
  fVar33 = (float)VectorSignedToFloat((int)local_188,(byte)(in_fpscr >> 0x16) & 3);
  fVar34 = (float)VectorSignedToFloat((int)local_186,(byte)(in_fpscr >> 0x16) & 3);
  fVar35 = (float)VectorSignedToFloat((int)local_184,(byte)(in_fpscr >> 0x16) & 3);
  fVar36 = (float)VectorSignedToFloat((int)local_182,(byte)(in_fpscr >> 0x16) & 3);
  fVar37 = (float)VectorSignedToFloat((int)local_180,(byte)(in_fpscr >> 0x16) & 3);
  fVar38 = (float)VectorSignedToFloat((int)local_17e,(byte)(in_fpscr >> 0x16) & 3);
  *param_2 = fVar29 * 0.00024414062;
  param_2[1] = fVar30 * 0.00024414062;
  param_2[2] = fVar31 * 0.00024414062;
  param_2[3] = fVar32 * 0.00024414062;
  param_2[4] = fVar33 * 0.00024414062;
  param_2[5] = fVar34 * 0.00024414062;
  param_2[6] = fVar35 * 0.00024414062;
  param_2[7] = fVar36 * 0.00024414062;
  param_2[8] = fVar37 * 0.00024414062;
  param_2[9] = fVar38 * 0.00024414062;
  if (param_3 != 10) {
    fVar29 = (float)VectorSignedToFloat((int)local_17c,(byte)(in_fpscr >> 0x16) & 3);
    fVar30 = (float)VectorSignedToFloat((int)local_17a,(byte)(in_fpscr >> 0x16) & 3);
    fVar31 = (float)VectorSignedToFloat((int)local_178,(byte)(in_fpscr >> 0x16) & 3);
    fVar32 = (float)VectorSignedToFloat((int)local_176,(byte)(in_fpscr >> 0x16) & 3);
    fVar33 = (float)VectorSignedToFloat((int)local_174,(byte)(in_fpscr >> 0x16) & 3);
    param_2[10] = fVar29 * 0.00024414062;
    param_2[0xb] = fVar30 * 0.00024414062;
    param_2[0xc] = fVar31 * 0.00024414062;
    param_2[0xd] = fVar32 * 0.00024414062;
    param_2[0xe] = fVar33 * 0.00024414062;
    if (param_3 == 0x10) {
      fVar29 = (float)VectorSignedToFloat((int)local_172,(byte)(in_fpscr >> 0x16) & 3);
      param_2[0xf] = fVar29 * 0.00024414062;
    }
  }
  return;
}
