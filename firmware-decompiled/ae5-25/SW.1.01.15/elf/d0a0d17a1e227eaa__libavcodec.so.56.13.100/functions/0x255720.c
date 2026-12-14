// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0024f1f8、FUN_002510a0、FUN_00252934、SBORROW4，操作全局量 DAT_0049e550、LAB_002566c2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00255720
// 地址：0x255720
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00255720(int param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  void *__s;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  uint uVar20;
  code *pcVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  bool bVar33;
  uint local_130;
  undefined1 *local_12c;
  uint local_11c;
  uint local_114;
  uint local_110;
  uint local_108;
  int local_f8;
  int local_f4;
  int *local_ec;
  uint local_d4;
  uint local_d0;
  uint local_c4;
  uint local_c0;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_30;
  uint local_2c;

  piVar18 = (int *)(param_1 + 0x10a0);
  local_c4 = *(uint *)(param_1 + 0x7e0);
  iVar14 = *piVar18;
  iVar15 = *(int *)(param_1 + 0x1070);
  if ((local_c4 != 0) && (local_c4 = *(uint *)(param_1 + 600) & 0xf, local_c4 != 0)) {
    local_c4 = (uint)((*(uint *)(param_1 + 0x25c) & 0xf) != 0);
  }
  iVar19 = *(int *)(param_1 + 0x660);
  *(int *)(param_1 + 0x1040) = *(int *)(param_1 + 0x1030) + 8;
  iVar9 = *(int *)(param_1 + 0x1030) + iVar15 * 8;
  *(int *)(param_1 + 0x1050) = iVar9;
  *(int *)(param_1 + 0x1060) = iVar9 + 8;
  iVar24 = 0x10000 >> (param_4 & 0xff);
  local_c0 = 0;
  local_f4 = 0;
  piVar25 = (int *)(param_1 + 0x10b0);
  local_d0 = 0;
  iVar9 = iVar15 * 8 + *(int *)(param_1 + 0xff0);
  *(int *)(param_1 + 0x1000) = *(int *)(param_1 + 0xff0) + 8;
  *(int *)(param_1 + 0x1010) = iVar9;
  bVar1 = true;
  *(int *)(param_1 + 0x1020) = iVar9 + 8;
  local_130 = 0;
  local_f8 = iVar14;
  local_ec = (int *)(param_1 + 0x10c0);
  do {
    iVar9 = *local_ec;
    if (local_c4 == 0) {
      iVar29 = *(int *)(param_1 + 0x10ac);
      iVar31 = *piVar25;
      local_110 = *(uint *)(param_1 + 0xfdc);
      local_108 = *(uint *)(param_1 + 0xfe4);
    }
    else {
      iVar29 = *(int *)(param_1 + 0x10ac);
      iVar31 = *piVar25;
      local_110 = *(int *)(param_1 + 600) + iVar29 * -0x10 + (local_130 & 1) * -8;
      local_108 = *(int *)(param_1 + 0x25c) + iVar31 * -0x10 + ((int)local_130 >> 1) * -8;
      *(uint *)(param_1 + 0xfdc) = local_110;
      *(uint *)(param_1 + 0xfe4) = local_108;
    }
    iVar2 = iVar9 + 0x3fffffff;
    uVar16 = local_110 << (param_4 & 0xff);
    local_70 = (uint)*(short *)(iVar19 + iVar2 * 4);
    local_6c = (uint)*(short *)(iVar19 + iVar2 * 4 + 2);
    if ((int)uVar16 < (int)local_70) {
      local_70 = uVar16;
    }
    local_12c = *(undefined1 **)(param_1 + 0x16e0);
    local_114 = local_6c;
    local_11c = local_70;
    local_30 = param_2;
    local_2c = param_3;
    if (local_12c == (undefined1 *)0x0 || 1 < (int)local_130) {
      iVar9 = iVar9 - *(int *)(param_1 + 0x2d0);
      local_68 = (uint)*(short *)(iVar19 + iVar9 * 4);
      uVar10 = local_108 << (param_4 & 0xff);
      local_60 = (uint)*(short *)(iVar19 + (*(int *)(&DAT_0049e550 + local_130 * 4) + iVar9) * 4);
      local_64 = (uint)*(short *)(iVar19 + iVar9 * 4 + 2);
      local_d4 = *(uint *)(param_1 + 0xfd8);
      local_5c = (uint)*(short *)(iVar19 + (*(int *)(&DAT_0049e550 + local_130 * 4) + iVar9) * 4 + 2
                                 );
      uVar32 = local_d4 << (param_4 & 0xff);
      if ((int)uVar10 < (int)local_64) {
        local_64 = uVar10;
      }
      if ((int)local_60 < (int)uVar32) {
        local_60 = uVar32;
      }
      if ((int)uVar16 < (int)local_60) {
        local_60 = uVar16;
      }
      if ((int)uVar10 < (int)local_5c) {
        local_5c = uVar10;
      }
      local_11c = local_68;
      if ((int)local_68 < (int)local_70) {
        if ((int)local_68 < (int)local_60) {
          local_11c = local_60;
          if ((int)local_70 <= (int)local_60) {
            local_11c = local_70;
          }
        }
      }
      else if (((int)local_60 < (int)local_68) &&
              (local_11c = local_60, (int)local_60 < (int)local_70)) {
        local_11c = local_70;
      }
      local_58 = local_11c;
      local_114 = local_64;
      if ((int)local_64 < (int)local_6c) {
        if (((int)local_64 < (int)local_5c) &&
           (local_114 = local_5c, (int)local_6c <= (int)local_5c)) {
          local_114 = local_6c;
        }
      }
      else if (((int)local_5c < (int)local_64) &&
              (local_114 = local_5c, (int)local_5c < (int)local_6c)) {
        local_114 = local_6c;
      }
      local_54 = local_114;
      *(uint *)(param_1 + 0xfec) = local_114;
      *(uint *)(param_1 + 0xfe8) = local_11c;
      if (local_c4 != 0) {
        if (local_12c != (undefined1 *)0x0) goto LAB_002566c2;
        if ((int)uVar16 < (int)local_70) {
          local_70 = uVar16;
        }
        if ((int)uVar10 < (int)local_6c) {
          local_6c = uVar10;
        }
LAB_00256346:
        if ((int)uVar16 < (int)local_68) {
          local_68 = uVar16;
        }
        if ((int)uVar10 < (int)local_64) {
          local_64 = uVar10;
        }
        if ((int)uVar16 < (int)local_60) {
          local_60 = uVar16;
        }
        if ((int)uVar10 < (int)local_5c) {
          local_5c = uVar10;
        }
        if ((int)uVar16 < (int)local_58) {
          local_58 = uVar16;
        }
        if ((int)uVar10 < (int)local_54) {
          local_54 = uVar10;
        }
        goto LAB_00256376;
      }
    }
    else {
      local_d4 = *(uint *)(param_1 + 0xfd8);
      *(uint *)(param_1 + 0xfe8) = local_70;
      *(uint *)(param_1 + 0xfec) = local_6c;
      if (local_c4 != 0) {
        uVar10 = local_108 << (param_4 & 0xff);
LAB_002566c2:
        if ((int)uVar16 < (int)local_70) {
          local_70 = uVar16;
        }
        if ((int)uVar10 < (int)local_6c) {
          local_6c = uVar10;
        }
        if (1 < (int)local_130) goto LAB_00256346;
LAB_00256376:
        local_30 = param_2;
        if ((int)uVar16 < (int)param_2) {
          local_30 = uVar16;
        }
        local_2c = param_3;
        if ((int)uVar10 < (int)param_3) {
          local_2c = uVar10;
        }
      }
    }
    uVar20 = local_2c;
    uVar32 = local_30;
    uVar10 = local_6c;
    uVar16 = local_70;
    local_80 = 0;
    local_7c = 0;
    iVar9 = *(int *)(param_1 + 0xd64);
    iVar17 = *(int *)(param_1 + 0x2cc);
    uVar8 = *(uint *)(param_1 + 0xfc4);
    iVar19 = *(int *)(param_1 + 0xfb8);
    iVar23 = (uVar8 & 1) + 1;
    iVar2 = *(int *)(param_1 + 0xfac);
    iVar29 = iVar31 * iVar17 + iVar29;
    uVar11 = *(uint *)(param_1 + 0xfe0);
    iVar31 = *(int *)(param_1 + 0xfb0) + 0x400000;
    if (iVar31 != 0) {
      *(int *)(param_1 + 0xfb0) = iVar31;
    }
    __s = *(void **)(param_1 + 0xfa8);
    uVar12 = *(undefined4 *)(param_1 + 0xabc);
    uVar13 = *(undefined4 *)(param_1 + 0xac0);
    if (iVar31 == 0) {
      *(undefined4 *)(param_1 + 0xfb0) = 0x400000;
      memset(__s,0,0x100);
      iVar31 = *(int *)(param_1 + 0xfb0);
      local_12c = *(undefined1 **)(param_1 + 0x16e0);
    }
    uVar20 = (int)uVar20 >> iVar23;
    uVar32 = (int)uVar32 >> iVar23;
    uVar10 = (int)uVar10 >> iVar23;
    uVar16 = (int)uVar16 >> iVar23;
    if (local_12c == (undefined1 *)0x0) {
      uVar27 = uVar32 + uVar20 * 8 & 0x3f;
      iVar22 = uVar32 + uVar20 * 0x800 + iVar31;
      if (iVar22 == *(int *)((int)__s + uVar27 * 4)) {
LAB_00255ee8:
        local_12c = &LAB_000f4240;
      }
      else {
        iVar3 = FUN_0024f1f8(param_1,uVar32,uVar20,1,8,local_130,local_130,uVar12,uVar13,uVar8);
        *(int *)((int)__s + uVar27 * 4) = iVar22;
        *(int *)(iVar2 + uVar27 * 4) = iVar3;
        local_12c = (undefined1 *)
                    (iVar19 * ((uint)*(byte *)(local_f8 + ((uVar20 << iVar23) - local_114)) +
                              (uint)*(byte *)(local_f8 + ((uVar32 << iVar23) - local_11c))) + iVar3)
        ;
        if (999999 < (int)local_12c) goto LAB_00255ee8;
        local_80 = uVar32;
        local_7c = uVar20;
      }
      uVar32 = (int)local_54 >> iVar23;
      uVar27 = (int)local_58 >> iVar23;
      uVar20 = uVar27 + uVar32 * 8 & 0x3f;
      iVar22 = uVar27 + uVar32 * 0x800 + iVar31;
      if (iVar22 != *(int *)((int)__s + uVar20 * 4)) {
        iVar3 = FUN_0024f1f8(param_1,uVar27,uVar32,1,8,local_130,local_130,uVar12,uVar13,uVar8);
        *(int *)((int)__s + uVar20 * 4) = iVar22;
        *(int *)(iVar2 + uVar20 * 4) = iVar3;
        puVar4 = (undefined1 *)
                 (iVar19 * ((uint)*(byte *)(local_f8 + ((uVar27 << iVar23) - local_11c)) +
                           (uint)*(byte *)(local_f8 + ((uVar32 << iVar23) - local_114))) + iVar3);
        if ((int)puVar4 < (int)local_12c) {
          local_12c = puVar4;
          local_80 = uVar27;
          local_7c = uVar32;
        }
      }
      uVar32 = uVar16 + uVar10 * 8 & 0x3f;
      iVar22 = uVar16 + uVar10 * 0x800 + iVar31;
      if (iVar22 != *(int *)((int)__s + uVar32 * 4)) {
        iVar3 = FUN_0024f1f8(param_1,uVar16,uVar10,1,8,local_130,local_130,uVar12,uVar13,uVar8);
        *(int *)((int)__s + uVar32 * 4) = iVar22;
        *(int *)(iVar2 + uVar32 * 4) = iVar3;
        puVar4 = (undefined1 *)
                 (iVar19 * ((uint)*(byte *)(local_f8 + ((uVar16 << iVar23) - local_11c)) +
                           (uint)*(byte *)(local_f8 + ((uVar10 << iVar23) - local_114))) + iVar3);
        if ((int)puVar4 < (int)local_12c) {
          local_12c = puVar4;
          local_80 = uVar16;
          local_7c = uVar10;
        }
      }
      uVar32 = (int)local_64 >> iVar23;
      uVar10 = (int)local_68 >> iVar23;
      uVar16 = uVar10 + uVar32 * 8 & 0x3f;
      iVar22 = uVar10 + uVar32 * 0x800 + iVar31;
      if (iVar22 != *(int *)((int)__s + uVar16 * 4)) {
        iVar3 = FUN_0024f1f8(param_1,uVar10,uVar32,1,8,local_130,local_130,uVar12,uVar13,uVar8);
        *(int *)((int)__s + uVar16 * 4) = iVar22;
        *(int *)(iVar2 + uVar16 * 4) = iVar3;
        puVar4 = (undefined1 *)
                 (iVar19 * ((uint)*(byte *)(local_f8 + ((uVar10 << iVar23) - local_11c)) +
                           (uint)*(byte *)(local_f8 + ((uVar32 << iVar23) - local_114))) + iVar3);
        if ((int)puVar4 < (int)local_12c) {
          local_12c = puVar4;
          local_80 = uVar10;
          local_7c = uVar32;
        }
      }
      uVar32 = (int)local_5c >> iVar23;
      uVar10 = (int)local_60 >> iVar23;
      uVar16 = uVar10 + uVar32 * 8 & 0x3f;
      iVar22 = uVar10 + uVar32 * 0x800 + iVar31;
      if (iVar22 != *(int *)((int)__s + uVar16 * 4)) {
        iVar3 = FUN_0024f1f8(param_1,uVar10,uVar32,1,8,local_130,local_130,uVar12,uVar13,uVar8);
        *(int *)((int)__s + uVar16 * 4) = iVar22;
        *(int *)(iVar2 + uVar16 * 4) = iVar3;
        puVar4 = (undefined1 *)
                 (iVar19 * ((uint)*(byte *)(local_f8 + ((uVar10 << iVar23) - local_11c)) +
                           (uint)*(byte *)(local_f8 + ((uVar32 << iVar23) - local_114))) + iVar3);
        if ((int)puVar4 < (int)local_12c) {
          local_12c = puVar4;
          local_80 = uVar10;
          local_7c = uVar32;
        }
      }
      uVar10 = iVar24 * *(short *)(iVar9 + iVar29 * 4) + 0x8000 >> 0x10;
      uVar16 = iVar24 * *(short *)(iVar9 + iVar29 * 4 + 2) + 0x8000 >> 0x10;
      if ((int)local_110 <= (int)uVar10) {
        uVar10 = local_110;
      }
      if ((int)uVar10 < (int)local_d4) {
        uVar10 = local_d4;
      }
      if ((int)local_108 <= (int)uVar16) {
        uVar16 = local_108;
      }
      if ((int)uVar16 < (int)uVar11) {
        uVar16 = uVar11;
      }
      uVar32 = uVar10 + uVar16 * 8 & 0x3f;
      iVar22 = uVar10 + uVar16 * 0x800 + iVar31;
      if (iVar22 != *(int *)((int)__s + uVar32 * 4)) {
        iVar3 = FUN_0024f1f8(param_1,uVar10,uVar16,1,8,local_130,local_130,uVar12,uVar13,uVar8);
        *(int *)((int)__s + uVar32 * 4) = iVar22;
        *(int *)(iVar2 + uVar32 * 4) = iVar3;
        puVar4 = (undefined1 *)
                 (iVar19 * ((uint)*(byte *)(local_f8 + ((uVar10 << iVar23) - local_11c)) +
                           (uint)*(byte *)(local_f8 + ((uVar16 << iVar23) - local_114))) + iVar3);
        if ((int)puVar4 < (int)local_12c) {
          local_12c = puVar4;
          local_80 = uVar10;
          local_7c = uVar16;
        }
      }
    }
    else {
      uVar27 = uVar16 + uVar10 * 8 & 0x3f;
      iVar22 = uVar16 + uVar10 * 0x800 + iVar31;
      if (iVar22 == *(int *)((int)__s + uVar27 * 4)) {
LAB_00255a2e:
        local_12c = &LAB_000f4240;
      }
      else {
        iVar3 = FUN_0024f1f8(param_1,uVar16,uVar10,1,8,local_130,local_130,uVar12,uVar13,uVar8);
        *(int *)((int)__s + uVar27 * 4) = iVar22;
        *(int *)(iVar2 + uVar27 * 4) = iVar3;
        local_12c = (undefined1 *)
                    (iVar19 * ((uint)*(byte *)(local_f8 + ((uVar10 << iVar23) - local_114)) +
                              (uint)*(byte *)(local_f8 + ((uVar16 << iVar23) - local_11c))) + iVar3)
        ;
        if (999999 < (int)local_12c) goto LAB_00255a2e;
        local_80 = uVar16;
        local_7c = uVar10;
      }
      uVar16 = iVar24 * *(short *)(iVar9 + iVar29 * 4) + 0x8000 >> 0x10;
      uVar10 = iVar24 * *(short *)(iVar9 + iVar29 * 4 + 2) + 0x8000 >> 0x10;
      if ((int)local_110 <= (int)uVar16) {
        uVar16 = local_110;
      }
      if ((int)uVar16 < (int)local_d4) {
        uVar16 = local_d4;
      }
      if ((int)local_108 <= (int)uVar10) {
        uVar10 = local_108;
      }
      if ((int)uVar10 < (int)uVar11) {
        uVar10 = uVar11;
      }
      uVar27 = uVar16 + uVar10 * 8 & 0x3f;
      iVar22 = uVar16 + uVar10 * 0x800 + iVar31;
      if (iVar22 != *(int *)((int)__s + uVar27 * 4)) {
        iVar3 = FUN_0024f1f8(param_1,uVar16,uVar10,1,8,local_130,local_130,uVar12,uVar13,uVar8);
        *(int *)((int)__s + uVar27 * 4) = iVar22;
        *(int *)(iVar2 + uVar27 * 4) = iVar3;
        puVar4 = (undefined1 *)
                 (iVar19 * ((uint)*(byte *)(local_f8 + ((uVar16 << iVar23) - local_11c)) +
                           (uint)*(byte *)(local_f8 + ((uVar10 << iVar23) - local_114))) + iVar3);
        if ((int)puVar4 < (int)local_12c) {
          local_12c = puVar4;
          local_80 = uVar16;
          local_7c = uVar10;
        }
      }
      uVar16 = uVar32 + uVar20 * 8 & 0x3f;
      iVar22 = uVar32 + uVar20 * 0x800 + iVar31;
      if (iVar22 != *(int *)((int)__s + uVar16 * 4)) {
        iVar3 = FUN_0024f1f8(param_1,uVar32,uVar20,1,8,local_130,local_130,uVar12,uVar13,uVar8);
        *(int *)((int)__s + uVar16 * 4) = iVar22;
        *(int *)(iVar2 + uVar16 * 4) = iVar3;
        puVar4 = (undefined1 *)
                 (iVar19 * ((uint)*(byte *)(local_f8 + ((uVar32 << iVar23) - local_11c)) +
                           (uint)*(byte *)(local_f8 + ((uVar20 << iVar23) - local_114))) + iVar3);
        if ((int)puVar4 < (int)local_12c) {
          local_12c = puVar4;
          local_80 = uVar32;
          local_7c = uVar20;
        }
      }
    }
    if (0x100 < (int)local_12c) {
      uVar10 = iVar24 * *(short *)(iVar9 + (iVar29 + 1) * 4) + 0x8000 >> 0x10;
      uVar16 = iVar24 * *(short *)(iVar9 + (iVar29 + 1) * 4 + 2) + 0x8000 >> 0x10;
      if ((int)local_110 <= (int)uVar10) {
        uVar10 = local_110;
      }
      if ((int)uVar10 < (int)local_d4) {
        uVar10 = local_d4;
      }
      if ((int)local_108 <= (int)uVar16) {
        uVar16 = local_108;
      }
      if ((int)uVar16 < (int)uVar11) {
        uVar16 = uVar11;
      }
      uVar32 = uVar10 + uVar16 * 8 & 0x3f;
      iVar22 = uVar10 + uVar16 * 0x800 + iVar31;
      if (iVar22 != *(int *)((int)__s + uVar32 * 4)) {
        iVar3 = FUN_0024f1f8(param_1,uVar10,uVar16,1,8,local_130,local_130,uVar12,uVar13,uVar8);
        *(int *)((int)__s + uVar32 * 4) = iVar22;
        *(int *)(iVar2 + uVar32 * 4) = iVar3;
        puVar4 = (undefined1 *)
                 (iVar19 * ((uint)*(byte *)(local_f8 + ((uVar10 << iVar23) - local_11c)) +
                           (uint)*(byte *)(local_f8 + ((uVar16 << iVar23) - local_114))) + iVar3);
        if ((int)puVar4 < (int)local_12c) {
          local_12c = puVar4;
          local_80 = uVar10;
          local_7c = uVar16;
        }
      }
      if (*piVar25 + 1 < *(int *)(param_1 + 0x32c)) {
        iVar17 = iVar17 + iVar29;
        uVar10 = iVar24 * *(short *)(iVar9 + iVar17 * 4) + 0x8000 >> 0x10;
        uVar16 = iVar24 * *(short *)(iVar9 + iVar17 * 4 + 2) + 0x8000 >> 0x10;
        if ((int)local_110 <= (int)uVar10) {
          uVar10 = local_110;
        }
        if ((int)uVar10 < (int)local_d4) {
          uVar10 = local_d4;
        }
        if ((int)local_108 <= (int)uVar16) {
          uVar16 = local_108;
        }
        if ((int)uVar16 < (int)uVar11) {
          uVar16 = uVar11;
        }
        uVar32 = uVar10 + uVar16 * 8 & 0x3f;
        iVar31 = uVar10 + uVar16 * 0x800 + iVar31;
        if (iVar31 != *(int *)((int)__s + uVar32 * 4)) {
          iVar9 = FUN_0024f1f8(param_1,uVar10,uVar16,1,8,local_130,local_130,uVar12,uVar13,uVar8);
          *(int *)((int)__s + uVar32 * 4) = iVar31;
          *(int *)(iVar2 + uVar32 * 4) = iVar9;
          puVar4 = (undefined1 *)
                   (iVar19 * ((uint)*(byte *)(local_f8 + ((uVar10 << iVar23) - local_11c)) +
                             (uint)*(byte *)(local_f8 + ((uVar16 << iVar23) - local_114))) + iVar9);
          if ((int)puVar4 < (int)local_12c) {
            local_12c = puVar4;
            local_80 = uVar10;
            local_7c = uVar16;
          }
        }
      }
    }
    uVar16 = *(uint *)(param_1 + 0xfd4);
    if (uVar16 == 0xffffffff) {
      local_12c = (undefined1 *)
                  FUN_002510a0(param_1,&local_80,local_12c,local_130,local_130,iVar19,1,8,uVar8);
    }
    else if ((int)uVar16 < -1) {
      local_12c = (undefined1 *)FUN_00252934(param_1,&local_80,local_130,local_130,iVar19,1,8,uVar8)
      ;
    }
    else {
      if ((int)uVar16 < 2) {
        iVar9 = *(int *)(param_1 + 0xfd8);
        iVar22 = *(int *)(param_1 + 0xfb0);
        iVar29 = *(int *)(param_1 + 0xfe0);
        iVar28 = local_80 + local_7c * 0x800 + iVar22;
        iVar26 = *(int *)(param_1 + 0xfa8);
        uVar32 = local_80 + local_7c * 8 & 0x3f;
        uVar16 = *(uint *)(param_1 + 0xfdc);
        iVar3 = *(int *)(param_1 + 0xfac);
        uVar12 = *(undefined4 *)(param_1 + 0xabc);
        uVar10 = *(uint *)(param_1 + 0xfe4);
        uVar13 = *(undefined4 *)(param_1 + 0xac0);
        iVar31 = *piVar18;
        iVar2 = *(int *)(param_1 + 0xfe8);
        iVar17 = *(int *)(param_1 + 0xfec);
        if (iVar28 != *(int *)(iVar26 + uVar32 * 4)) {
          uVar5 = FUN_0024f1f8(param_1,local_80,local_7c,1,8,local_130,local_130,uVar12,uVar13,uVar8
                              );
          *(undefined4 *)(iVar3 + uVar32 * 4) = uVar5;
          *(int *)(iVar26 + uVar32 * 4) = iVar28;
        }
        iVar28 = -1;
LAB_00256424:
        uVar32 = local_80;
        bVar33 = SBORROW4(iVar28,2);
        iVar30 = iVar28 + -2;
        if (iVar28 != 2) {
          bVar33 = SBORROW4(iVar9,local_80);
          iVar30 = iVar9 - local_80;
        }
        uVar20 = local_7c;
        local_80 = uVar32;
        if (iVar30 < 0 == bVar33) goto LAB_00256656;
LAB_00256430:
        uVar20 = local_7c;
        uVar27 = uVar32 - 1;
        iVar30 = uVar27 + local_7c * 0x800 + iVar22;
        uVar11 = uVar27 + local_7c * 8 & 0x3f;
        local_80 = uVar32;
        if (iVar30 == *(int *)(iVar26 + uVar11 * 4)) goto LAB_00256656;
        iVar6 = FUN_0024f1f8(param_1,uVar27,local_7c,1,8,local_130,local_130,uVar12,uVar13,uVar8);
        *(int *)(iVar26 + uVar11 * 4) = iVar30;
        *(int *)(iVar3 + uVar11 * 4) = iVar6;
        puVar4 = (undefined1 *)
                 (iVar19 * ((uint)*(byte *)(iVar31 + ((uVar27 << iVar23) - iVar2)) +
                           (uint)*(byte *)(iVar31 + ((uVar20 << iVar23) - iVar17))) + iVar6);
        if ((int)local_12c <= (int)puVar4) goto LAB_00256656;
        iVar30 = iVar28;
        iVar28 = 0;
        local_12c = puVar4;
        local_80 = uVar27;
        local_7c = uVar20;
        do {
          bVar33 = SBORROW4(iVar30,3);
          iVar6 = iVar30 + -3;
          if (iVar30 != 3) {
            bVar33 = SBORROW4(iVar29,uVar20);
            iVar6 = iVar29 - uVar20;
          }
          if (iVar6 < 0 != bVar33) {
            uVar11 = uVar20 - 1;
            uVar27 = uVar32 + uVar11 * 8 & 0x3f;
            iVar6 = uVar32 + uVar11 * 0x800 + iVar22;
            if (iVar6 != *(int *)(iVar26 + uVar27 * 4)) {
              iVar7 = FUN_0024f1f8(param_1,uVar32,uVar11,1,8,local_130,local_130,uVar12,uVar13,uVar8
                                  );
              *(int *)(iVar26 + uVar27 * 4) = iVar6;
              *(int *)(iVar3 + uVar27 * 4) = iVar7;
              puVar4 = (undefined1 *)
                       (iVar19 * ((uint)*(byte *)(iVar31 + ((uVar32 << iVar23) - iVar2)) +
                                 (uint)*(byte *)(iVar31 + ((uVar11 << iVar23) - iVar17))) + iVar7);
              if ((int)puVar4 < (int)local_12c) {
                iVar28 = 1;
                local_12c = puVar4;
                local_80 = uVar32;
                local_7c = uVar11;
              }
            }
          }
          bVar33 = iVar30 != 0;
          iVar6 = 0;
          if (bVar33) {
            iVar6 = uVar16 - uVar32;
          }
          if ((bVar33 && uVar16 != uVar32) && iVar6 < 0 == (bVar33 && SBORROW4(uVar16,uVar32))) {
            uVar11 = uVar32 + 1;
            uVar27 = uVar11 + uVar20 * 8 & 0x3f;
            iVar6 = uVar11 + uVar20 * 0x800 + iVar22;
            if (iVar6 != *(int *)(iVar26 + uVar27 * 4)) {
              iVar7 = FUN_0024f1f8(param_1,uVar11,uVar20,1,8,local_130,local_130,uVar12,uVar13,uVar8
                                  );
              *(int *)(iVar26 + uVar27 * 4) = iVar6;
              *(int *)(iVar3 + uVar27 * 4) = iVar7;
              puVar4 = (undefined1 *)
                       (iVar19 * ((uint)*(byte *)(iVar31 + ((uVar11 << iVar23) - iVar2)) +
                                 (uint)*(byte *)(iVar31 + ((uVar20 << iVar23) - iVar17))) + iVar7);
              if ((int)puVar4 < (int)local_12c) {
                iVar28 = 2;
                local_12c = puVar4;
                local_80 = uVar11;
                local_7c = uVar20;
              }
            }
          }
          bVar33 = SBORROW4(iVar30,1);
          iVar6 = iVar30 + -1;
          if (iVar30 != 1) {
            bVar33 = SBORROW4(uVar10,uVar20);
            iVar6 = uVar10 - uVar20;
          }
          if ((iVar30 == 1 || uVar10 == uVar20) || iVar6 < 0 != bVar33) {
LAB_0025665c:
            if (iVar28 == -1) goto LAB_00255d58;
            goto LAB_00256424;
          }
          uVar20 = uVar20 + 1;
          iVar30 = uVar32 + uVar20 * 0x800 + iVar22;
          uVar11 = uVar32 + uVar20 * 8 & 0x3f;
          if (iVar30 == *(int *)(iVar26 + uVar11 * 4)) goto LAB_0025665c;
          iVar6 = FUN_0024f1f8(param_1,uVar32,uVar20,1,8,local_130,local_130,uVar12,uVar13,uVar8);
          *(int *)(iVar26 + uVar11 * 4) = iVar30;
          *(int *)(iVar3 + uVar11 * 4) = iVar6;
          puVar4 = (undefined1 *)
                   (iVar19 * ((uint)*(byte *)(iVar31 + ((uVar32 << iVar23) - iVar2)) +
                             (uint)*(byte *)(iVar31 + ((uVar20 << iVar23) - iVar17))) + iVar6);
          if ((int)local_12c <= (int)puVar4) goto LAB_0025665c;
          iVar28 = 3;
          local_12c = puVar4;
          local_80 = uVar32;
          local_7c = uVar20;
          if (iVar9 < (int)uVar32) goto LAB_00256430;
LAB_00256656:
          iVar30 = iVar28;
          iVar28 = -1;
        } while( true );
      }
      if ((int)uVar16 < 0x401) {
        if ((int)uVar16 < 0x301) {
          if ((int)uVar16 < 0x201) {
            if ((int)uVar16 < 0x101) {
              local_12c = (undefined1 *)
                          FUN_00251874(param_1,&local_80,local_12c,local_130,local_130,iVar19,1,8,
                                       uVar8);
            }
            else {
              local_12c = (undefined1 *)
                          FUN_002530f8(param_1,&local_80,local_12c,local_130,local_130,iVar19,1,
                                       uVar8);
            }
          }
          else {
            local_12c = (undefined1 *)
                        FUN_0025141c(param_1,&local_80,local_12c,local_130,local_130,iVar19,1,8,
                                     uVar8,uVar16 & 0xff);
          }
        }
        else {
          local_12c = (undefined1 *)
                      FUN_002543f8(param_1,&local_80,local_12c,local_130,local_130,iVar19,1,8,uVar8)
          ;
        }
      }
      else {
        local_12c = (undefined1 *)
                    FUN_00254d80(param_1,&local_80,local_12c,local_130,local_130,iVar19,1,8,uVar8);
      }
    }
LAB_00255d58:
    local_84 = local_7c;
    local_88 = local_80;
    iVar9 = (**(code **)(param_1 + 0x10a4))
                      (param_1,&local_88,&local_84,local_12c,local_130,local_130,1,8);
    if (*(int *)(param_1 + 0xad0) != *(int *)(param_1 + 0xae8)) {
      iVar9 = *(int *)(param_1 + 0xf90) + (iVar15 * ((int)local_130 >> 1) + (local_130 & 1)) * 8;
      if (*(int *)(param_1 + 0x164c) == 0) {
        uVar16 = (local_84 & 1) << 1 | local_88 & 1;
        iVar19 = iVar15 * ((int)local_84 >> 1) + ((int)local_88 >> 1) +
                 *(int *)(param_1 + 0x1030 + local_130 * 0x10);
        if (*(int *)(param_1 + 0x10a8) == 0) {
          (**(code **)(param_1 + (uVar16 + 0x20c) * 4))(iVar9,iVar19,iVar15,8);
        }
        else {
          (**(code **)(param_1 + (uVar16 + 0x22c) * 4))(iVar9,iVar19,iVar15,8);
        }
      }
      else {
        uVar16 = (local_84 & 3) << 2 | local_88 & 3;
        iVar19 = iVar15 * ((int)local_84 >> 2) + ((int)local_88 >> 2) +
                 *(int *)(param_1 + 0x1030 + local_130 * 0x10);
        if (*(int *)(param_1 + 0x10a8) == 0) {
          (**(code **)(param_1 + uVar16 * 4 + 0xbc4))(iVar9,iVar19,iVar15);
        }
        else {
          (**(code **)(param_1 + uVar16 * 4 + 0xcc4))(iVar9,iVar19,iVar15);
        }
      }
      iVar9 = *(int *)(param_1 + 0xfc0) *
              ((uint)*(byte *)(iVar14 + (local_84 - local_114)) +
              (uint)*(byte *)(iVar14 + (local_88 - local_11c)));
    }
    local_f4 = iVar9 + local_f4;
    uVar16 = local_84;
    uVar10 = local_88;
    if (*(int *)(param_1 + 0x164c) != 0) {
      uVar16 = (int)local_84 / 2;
      uVar10 = (int)local_88 / 2;
    }
    local_c0 = local_c0 + uVar10;
    local_d0 = local_d0 + uVar16;
    iVar9 = *local_ec;
    iVar19 = *(int *)(param_1 + 0x660);
    if (param_2 != local_88 || param_3 != local_84) {
      bVar1 = false;
    }
    local_130 = local_130 + 1;
    *(short *)(iVar19 + iVar9 * 4) = (short)local_88;
    *(short *)(iVar19 + iVar9 * 4 + 2) = (short)local_84;
    if (local_130 == 4) {
      if (!bVar1) {
        if (*(code **)(param_1 + 0xad0) != *(code **)(param_1 + 0xae8)) {
          iVar14 = (**(code **)(param_1 + 0xae8))
                             (param_1,**(int **)(param_1 + 0x568) +
                                      (*(int *)(param_1 + 0x10b0) * iVar15 +
                                      *(int *)(param_1 + 0x10ac)) * 0x10,
                              *(undefined4 *)(param_1 + 0xf90),iVar15,0x10);
          local_f4 = local_f4 + iVar14;
        }
        uVar16 = *(uint *)(*(int *)(param_1 + 0xf48) + 0xf0);
        if ((int)(uVar16 << 0x17) < 0) {
          uVar16 = (uint)(byte)(&DAT_0049e560)[local_c0 & 0xf] + ((int)local_c0 >> 3);
          iVar14 = (uint)(byte)(&DAT_0049e560)[local_d0 & 0xf] + ((int)local_d0 >> 3);
          iVar15 = param_1 + (iVar14 * 2 & 2U | uVar16 & 1) * 4;
          iVar14 = *(int *)(param_1 + 0x2e4) * ((iVar14 >> 1) + *(int *)(param_1 + 0x10b0) * 8) +
                   ((int)uVar16 >> 1) + *(int *)(param_1 + 0x10ac) * 8;
          if (*(int *)(param_1 + 0x10a8) == 0) {
            (**(code **)(iVar15 + 0x830))
                      (*(undefined4 *)(param_1 + 0xf90),
                       *(int *)(*(int *)(param_1 + 0x3b8) + 4) + iVar14);
            iVar19 = *(int *)(param_1 + 0x3b8);
            iVar9 = *(int *)(param_1 + 0xf90);
            pcVar21 = *(code **)(iVar15 + 0x830);
          }
          else {
            (**(code **)(iVar15 + 0x8b0))
                      (*(undefined4 *)(param_1 + 0xf90),
                       *(int *)(*(int *)(param_1 + 0x3b8) + 4) + iVar14,*(int *)(param_1 + 0x2e4),8)
            ;
            iVar19 = *(int *)(param_1 + 0x3b8);
            iVar9 = *(int *)(param_1 + 0xf90);
            pcVar21 = *(code **)(iVar15 + 0x8b0);
          }
          (*pcVar21)(iVar9 + 8,*(int *)(iVar19 + 8) + iVar14,*(undefined4 *)(param_1 + 0x2e4));
          iVar14 = (**(code **)(param_1 + 0xaec))
                             (param_1,*(int *)(*(int *)(param_1 + 0x568) + 4) +
                                      (*(int *)(param_1 + 0x10b0) * *(int *)(param_1 + 0x2e4) +
                                      *(int *)(param_1 + 0x10ac)) * 8,
                              *(undefined4 *)(param_1 + 0xf90),*(int *)(param_1 + 0x2e4),8);
          iVar15 = (**(code **)(param_1 + 0xaec))
                             (param_1,*(int *)(*(int *)(param_1 + 0x568) + 8) +
                                      (*(int *)(param_1 + 0x10b0) * *(int *)(param_1 + 0x2e4) +
                                      *(int *)(param_1 + 0x10ac)) * 8,*(int *)(param_1 + 0xf90) + 8,
                              *(int *)(param_1 + 0x2e4),8);
          uVar16 = *(uint *)(*(int *)(param_1 + 0xf48) + 0xf0);
          local_f4 = local_f4 + iVar14 + iVar15;
        }
        *(uint *)(param_1 + 0xfe8) = param_2;
        *(uint *)(param_1 + 0xfec) = param_3;
        if ((uVar16 & 0xff) != 6) {
          local_f4 = *(int *)(param_1 + 0xfc0) * 0xb + local_f4;
        }
        return local_f4;
      }
      return 0x7fffffff;
    }
    local_f8 = *piVar18;
    local_ec = local_ec + 1;
  } while( true );
}
