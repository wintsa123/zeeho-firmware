// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_002510a0、FUN_00252934、SBORROW4、FUN_00254d80，操作全局量 LAB_00258b9a、LAB_00258b34，根据条件分支处理，包含循环遍历。
// 名称：FUN_00258054
// 地址：0x258054
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00258054(int param_1,uint *param_2,uint *param_3,int param_4,int param_5,int param_6,
                int param_7,int param_8,uint param_9,int param_10)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  uint uVar22;
  int *piVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  bool bVar33;
  int local_a8;
  int local_a4;
  int local_98;
  int local_88;
  code *local_80;
  undefined4 local_78;
  undefined4 local_74;
  uint local_68;
  uint local_64;
  int local_40;
  uint local_30;
  uint local_2c;

  uVar1 = *(uint *)(param_1 + 0xfc4);
  local_30 = param_9 | uVar1;
  if ((local_30 == 0) && (param_10 == 0x10)) {
    iVar9 = *(int *)(param_1 + 0x2cc);
    iVar11 = *(int *)(param_1 + 0x10b0) * iVar9 + *(int *)(param_1 + 0x10ac);
    iVar12 = *(int *)(param_1 + 0x10a0);
    piVar13 = *(int **)(param_1 + 0xfac);
    uVar1 = *(uint *)(param_1 + 0xfd8);
    uVar14 = *(uint *)(param_1 + 0xfe0);
    uVar15 = *(uint *)(param_1 + 0xfdc);
    uVar16 = *(uint *)(param_1 + 0xfe4);
    iVar17 = *(int *)(param_1 + 0xfe8);
    iVar18 = *(int *)(param_1 + 0xfec);
    piVar19 = *(int **)(param_1 + 0xfa8);
    local_88 = *(int *)(param_1 + 0xfb4);
    if (*(int *)(param_1 + 0xfd0) == 0) {
      local_80 = *(code **)(param_1 + 0xab8);
      local_88 = *(int *)(param_1 + 0xfb8);
    }
    else {
      local_80 = *(code **)(param_1 + 0xaa0);
    }
    local_98 = *(int *)(param_1 + 0xfb0) + 0x400000;
    local_2c = local_30;
    if (local_98 == 0) {
      *(undefined4 *)(param_1 + 0xfb0) = 0x400000;
      memset(piVar19,0,0x100);
      local_98 = *(int *)(param_1 + 0xfb0);
    }
    else {
      *(int *)(param_1 + 0xfb0) = local_98;
    }
    iVar6 = param_1 + 0xf48;
    iVar30 = param_6 * 0x10 + 0xe8;
    iVar32 = param_5 * 0x10 + 0xa8;
    piVar23 = (int *)(iVar6 + iVar30);
    local_a8 = (*local_80)(param_1,*(undefined4 *)(iVar6 + iVar32),*(undefined4 *)(iVar6 + iVar30),
                           *(undefined4 *)(param_1 + 0x1070),0x10);
    *piVar19 = local_98;
    puVar20 = (undefined4 *)(iVar6 + iVar32);
    *piVar13 = local_a8;
    if (((*(int *)(param_1 + 0x7a8) == 3) && (-1 < *(int *)(param_1 + 0xfc4) << 0x1d)) ||
       (*(int *)(param_1 + 0x181c) << 0x1a < 0)) {
      local_a8 = local_88 * ((uint)*(byte *)(iVar12 + iVar17) + (uint)*(byte *)(iVar12 + iVar18)) +
                 local_a8;
    }
    if (*(int *)(param_1 + 0x16e0) == 0) {
      if ((local_a8 < (*(int *)(*(int *)(param_1 + 0x254) + 0x178) << 8) >> 8) &&
         (((((*(int *)(param_4 + 8) == 0 && *(int *)(param_4 + 0xc) == 0) &&
            *(int *)(param_4 + 0x10) == 0) && *(int *)(param_4 + 0x14) == 0) &&
          *(int *)(param_4 + 0x18) == 0) && *(int *)(param_4 + 0x1c) == 0)) goto LAB_00258b9a;
      uVar25 = *(int *)(param_4 + 0x20) >> 1;
      uVar22 = *(int *)(param_4 + 0x24) >> 1;
      uVar31 = uVar25 + uVar22 * 8 & 0x3f;
      iVar7 = uVar25 + uVar22 * 0x800 + local_98;
      if (iVar7 != piVar19[uVar31]) {
        iVar10 = (*local_80)(param_1,*(undefined4 *)(iVar6 + iVar32),
                             *(int *)(param_1 + 0x1070) * uVar22 + uVar25 + *(int *)(iVar6 + iVar30)
                             ,*(int *)(param_1 + 0x1070),0x10);
        piVar19[uVar31] = iVar7;
        piVar13[uVar31] = iVar10;
        uVar25 = (int)*(uint *)(param_4 + 0x20) >> 1;
        uVar22 = (int)*(uint *)(param_4 + 0x24) >> 1;
        iVar10 = local_88 *
                 ((uint)*(byte *)(iVar12 + ((*(uint *)(param_4 + 0x20) & 0xfffffffe) - iVar17)) +
                 (uint)*(byte *)(iVar12 + ((*(uint *)(param_4 + 0x24) & 0xfffffffe) - iVar18))) +
                 iVar10;
        if (iVar10 < local_a8) {
          local_a8 = iVar10;
          local_30 = uVar25;
          local_2c = uVar22;
        }
      }
      uVar31 = uVar15;
      if ((int)uVar25 <= (int)uVar15) {
        uVar31 = uVar25;
      }
      uVar26 = uVar22 - 1;
      if ((int)uVar16 <= (int)(uVar22 - 1)) {
        uVar26 = uVar16;
      }
      if ((int)uVar31 < (int)uVar1) {
        uVar31 = uVar1;
      }
      if ((int)uVar26 < (int)uVar14) {
        uVar26 = uVar14;
      }
      iVar7 = uVar31 + uVar26 * 0x800 + local_98;
      uVar28 = uVar31 + uVar26 * 8 & 0x3f;
      uVar29 = uVar31;
      if (iVar7 != piVar19[uVar28]) {
        iVar10 = (*local_80)(param_1,*(undefined4 *)(iVar6 + iVar32),
                             *(int *)(param_1 + 0x1070) * uVar26 + uVar31 + *(int *)(iVar6 + iVar30)
                             ,*(int *)(param_1 + 0x1070),0x10);
        piVar19[uVar28] = iVar7;
        piVar13[uVar28] = iVar10;
        iVar10 = local_88 *
                 ((uint)*(byte *)(iVar12 + (uVar31 * 2 - iVar17)) +
                 (uint)*(byte *)(iVar12 + (uVar26 * 2 - iVar18))) + iVar10;
        uVar25 = *(int *)(param_4 + 0x20) >> 1;
        uVar29 = uVar15;
        if (iVar10 < local_a8) {
          if ((int)uVar25 <= (int)uVar15) {
            uVar29 = uVar25;
          }
          uVar22 = *(int *)(param_4 + 0x24) >> 1;
          local_a8 = iVar10;
          local_30 = uVar31;
          local_2c = uVar26;
          if ((int)uVar29 < (int)uVar1) {
            uVar29 = uVar1;
          }
        }
        else {
          if ((int)uVar25 <= (int)uVar15) {
            uVar29 = uVar25;
          }
          uVar22 = *(int *)(param_4 + 0x24) >> 1;
          if ((int)uVar29 < (int)uVar1) {
            uVar29 = uVar1;
          }
        }
      }
      uVar31 = uVar22 + 1;
      if ((int)uVar16 <= (int)(uVar22 + 1)) {
        uVar31 = uVar16;
      }
      if ((int)uVar31 < (int)uVar14) {
        uVar31 = uVar14;
      }
      iVar7 = uVar29 + uVar31 * 0x800 + local_98;
      uVar26 = uVar29 + uVar31 * 8 & 0x3f;
      if (iVar7 != piVar19[uVar26]) {
        iVar10 = (*local_80)(param_1,*(undefined4 *)(iVar6 + iVar32),
                             *(int *)(param_1 + 0x1070) * uVar31 + uVar29 + *(int *)(iVar6 + iVar30)
                             ,*(int *)(param_1 + 0x1070),0x10);
        piVar19[uVar26] = iVar7;
        piVar13[uVar26] = iVar10;
        iVar10 = local_88 *
                 ((uint)*(byte *)(iVar12 + (uVar29 * 2 - iVar17)) +
                 (uint)*(byte *)(iVar12 + (uVar31 * 2 - iVar18))) + iVar10;
        uVar25 = *(int *)(param_4 + 0x20) >> 1;
        if (iVar10 < local_a8) {
          iVar7 = *(int *)(param_4 + 0x24);
          local_a8 = iVar10;
          local_30 = uVar29;
          local_2c = uVar31;
        }
        else {
          iVar7 = *(int *)(param_4 + 0x24);
        }
        uVar22 = iVar7 >> 1;
      }
      uVar31 = uVar16;
      if ((int)uVar22 <= (int)uVar16) {
        uVar31 = uVar22;
      }
      if ((int)uVar31 < (int)uVar14) {
        uVar31 = uVar14;
      }
      iVar10 = uVar31 * 0x800;
      iVar7 = uVar31 * 8;
      uVar22 = uVar25 - 1;
      if ((int)uVar15 <= (int)(uVar25 - 1)) {
        uVar22 = uVar15;
      }
      if ((int)uVar22 < (int)uVar1) {
        uVar22 = uVar1;
      }
      iVar24 = uVar22 + iVar10 + local_98;
      uVar29 = uVar22 + iVar7 & 0x3f;
      uVar26 = uVar31;
      if (iVar24 != piVar19[uVar29]) {
        iVar2 = (*local_80)(param_1,*(undefined4 *)(iVar6 + iVar32),
                            *(int *)(param_1 + 0x1070) * uVar31 + uVar22 + *(int *)(iVar6 + iVar30),
                            *(int *)(param_1 + 0x1070),0x10);
        piVar19[uVar29] = iVar24;
        piVar13[uVar29] = iVar2;
        iVar2 = local_88 *
                ((uint)*(byte *)(iVar12 + (uVar22 * 2 - iVar17)) +
                (uint)*(byte *)(iVar12 + (uVar31 * 2 - iVar18))) + iVar2;
        if (iVar2 < local_a8) {
          uVar26 = *(int *)(param_4 + 0x24) >> 1;
          if ((int)uVar16 <= (int)uVar26) {
            uVar26 = uVar16;
          }
          uVar25 = *(int *)(param_4 + 0x20) >> 1;
          if ((int)uVar26 < (int)uVar14) {
            uVar26 = uVar14;
          }
          iVar10 = uVar26 << 0xb;
          iVar7 = uVar26 << 3;
          local_a8 = iVar2;
          local_30 = uVar22;
          local_2c = uVar31;
        }
        else {
          uVar25 = *(int *)(param_4 + 0x20) >> 1;
          uVar26 = *(int *)(param_4 + 0x24) >> 1;
          if ((int)uVar16 <= (int)uVar26) {
            uVar26 = uVar16;
          }
          if ((int)uVar26 < (int)uVar14) {
            uVar26 = uVar14;
          }
          iVar10 = uVar26 << 0xb;
          iVar7 = uVar26 << 3;
        }
      }
      uVar22 = uVar25 + 1;
      if ((int)uVar15 <= (int)(uVar25 + 1)) {
        uVar22 = uVar15;
      }
      if ((int)uVar22 < (int)uVar1) {
        uVar22 = uVar1;
      }
      uVar25 = iVar7 + uVar22 & 0x3f;
      iVar7 = iVar10 + uVar22 + local_98;
      if (iVar7 != piVar19[uVar25]) {
        iVar10 = (*local_80)(param_1,*(undefined4 *)(iVar6 + iVar32),
                             uVar26 * *(int *)(param_1 + 0x1070) + uVar22 + *(int *)(iVar6 + iVar30)
                             ,*(int *)(param_1 + 0x1070),0x10);
        piVar19[uVar25] = iVar7;
        piVar13[uVar25] = iVar10;
        iVar10 = local_88 *
                 ((uint)*(byte *)(iVar12 + (uVar22 * 2 - iVar17)) +
                 (uint)*(byte *)(iVar12 + (uVar26 * 2 - iVar18))) + iVar10;
        if (iVar10 < local_a8) {
          local_a8 = iVar10;
          local_30 = uVar22;
          local_2c = uVar26;
        }
      }
      uVar25 = param_8 * *(short *)(param_7 + iVar11 * 4) + 0x8000 >> 0x10;
      uVar22 = param_8 * *(short *)(param_7 + iVar11 * 4 + 2) + 0x8000 >> 0x10;
      if ((int)uVar15 <= (int)uVar25) {
        uVar25 = uVar15;
      }
      if ((int)uVar25 < (int)uVar1) {
        uVar25 = uVar1;
      }
      if ((int)uVar16 <= (int)uVar22) {
        uVar22 = uVar16;
      }
      if ((int)uVar22 < (int)uVar14) {
        uVar22 = uVar14;
      }
      iVar7 = uVar25 + uVar22 * 0x800 + local_98;
      uVar31 = uVar25 + uVar22 * 8 & 0x3f;
      if (iVar7 != piVar19[uVar31]) {
        iVar10 = (*local_80)(param_1,*(undefined4 *)(iVar6 + iVar32),
                             *(int *)(param_1 + 0x1070) * uVar22 + uVar25 + *(int *)(iVar6 + iVar30)
                             ,*(int *)(param_1 + 0x1070),0x10);
        piVar19[uVar31] = iVar7;
        piVar13[uVar31] = iVar10;
        iVar10 = local_88 *
                 ((uint)*(byte *)(iVar12 + (uVar25 * 2 - iVar17)) +
                 (uint)*(byte *)(iVar12 + (uVar22 * 2 - iVar18))) + iVar10;
        if (iVar10 < local_a8) {
          local_a8 = iVar10;
          local_30 = uVar25;
          local_2c = uVar22;
        }
      }
      iVar24 = *(int *)(param_4 + 8) >> 1;
      iVar7 = *(int *)(param_4 + 0xc) >> 1;
      uVar22 = iVar24 + iVar7 * 8 & 0x3f;
      iVar10 = iVar24 + iVar7 * 0x800 + local_98;
      if (iVar10 != piVar19[uVar22]) {
        iVar7 = (*local_80)(param_1,*(undefined4 *)(iVar6 + iVar32),
                            *(int *)(iVar6 + iVar30) + *(int *)(param_1 + 0x1070) * iVar7 + iVar24,
                            *(int *)(param_1 + 0x1070),0x10);
        piVar19[uVar22] = iVar10;
        piVar13[uVar22] = iVar7;
        iVar7 = local_88 *
                ((uint)*(byte *)(iVar12 + ((*(uint *)(param_4 + 8) & 0xfffffffe) - iVar17)) +
                (uint)*(byte *)(iVar12 + ((*(uint *)(param_4 + 0xc) & 0xfffffffe) - iVar18))) +
                iVar7;
        if (iVar7 < local_a8) {
          local_30 = (int)*(uint *)(param_4 + 8) >> 1;
          local_2c = (int)*(uint *)(param_4 + 0xc) >> 1;
          local_a8 = iVar7;
        }
      }
      iVar10 = *(int *)(param_4 + 0x10) >> 1;
      iVar7 = *(int *)(param_4 + 0x14) >> 1;
      uVar22 = iVar10 + iVar7 * 8 & 0x3f;
      iVar24 = iVar10 + iVar7 * 0x800 + local_98;
      if (iVar24 != piVar19[uVar22]) {
        iVar7 = (*local_80)(param_1,*(undefined4 *)(iVar6 + iVar32),
                            *(int *)(param_1 + 0x1070) * iVar7 + iVar10 + *(int *)(iVar6 + iVar30),
                            *(int *)(param_1 + 0x1070),0x10);
        piVar19[uVar22] = iVar24;
        piVar13[uVar22] = iVar7;
        iVar7 = local_88 *
                ((uint)*(byte *)(iVar12 + ((*(uint *)(param_4 + 0x10) & 0xfffffffe) - iVar17)) +
                (uint)*(byte *)(iVar12 + ((*(uint *)(param_4 + 0x14) & 0xfffffffe) - iVar18))) +
                iVar7;
        if (iVar7 < local_a8) {
          local_30 = (int)*(uint *)(param_4 + 0x10) >> 1;
          local_2c = (int)*(uint *)(param_4 + 0x14) >> 1;
          local_a8 = iVar7;
        }
      }
      iVar10 = *(int *)(param_4 + 0x18) >> 1;
      iVar7 = *(int *)(param_4 + 0x1c) >> 1;
      uVar22 = iVar10 + iVar7 * 8 & 0x3f;
      iVar24 = iVar10 + iVar7 * 0x800 + local_98;
      if (iVar24 != piVar19[uVar22]) {
        iVar7 = (*local_80)(param_1,*(undefined4 *)(iVar6 + iVar32),
                            *(int *)(param_1 + 0x1070) * iVar7 + iVar10 + *(int *)(iVar6 + iVar30),
                            *(int *)(param_1 + 0x1070),0x10);
        piVar19[uVar22] = iVar24;
        piVar13[uVar22] = iVar7;
        iVar7 = local_88 *
                ((uint)*(byte *)(iVar12 + ((*(uint *)(param_4 + 0x18) & 0xfffffffe) - iVar17)) +
                (uint)*(byte *)(iVar12 + ((*(uint *)(param_4 + 0x1c) & 0xfffffffe) - iVar18))) +
                iVar7;
        if (iVar7 < local_a8) {
          local_30 = (int)*(uint *)(param_4 + 0x18) >> 1;
          local_2c = (int)*(uint *)(param_4 + 0x1c) >> 1;
          local_a8 = iVar7;
        }
      }
    }
    else {
      iVar10 = *(int *)(param_4 + 8) >> 1;
      iVar7 = *(int *)(param_4 + 0xc) >> 1;
      uVar22 = iVar10 + iVar7 * 8 & 0x3f;
      iVar24 = iVar10 + iVar7 * 0x800 + local_98;
      if (iVar24 != piVar19[uVar22]) {
        iVar7 = (*local_80)(param_1,*(undefined4 *)(iVar6 + iVar32),
                            *(int *)(param_1 + 0x1070) * iVar7 + iVar10 + *(int *)(iVar6 + iVar30),
                            *(int *)(param_1 + 0x1070),0x10);
        piVar19[uVar22] = iVar24;
        piVar13[uVar22] = iVar7;
        iVar7 = local_88 *
                ((uint)*(byte *)(iVar12 + ((*(uint *)(param_4 + 8) & 0xfffffffe) - iVar17)) +
                (uint)*(byte *)(iVar12 + ((*(uint *)(param_4 + 0xc) & 0xfffffffe) - iVar18))) +
                iVar7;
        if (iVar7 < local_a8) {
          local_30 = (int)*(uint *)(param_4 + 8) >> 1;
          local_2c = (int)*(uint *)(param_4 + 0xc) >> 1;
          local_a8 = iVar7;
        }
      }
      uVar25 = param_8 * *(short *)(param_7 + iVar11 * 4) + 0x8000 >> 0x10;
      uVar22 = param_8 * *(short *)(param_7 + iVar11 * 4 + 2) + 0x8000 >> 0x10;
      if ((int)uVar15 <= (int)uVar25) {
        uVar25 = uVar15;
      }
      if ((int)uVar25 < (int)uVar1) {
        uVar25 = uVar1;
      }
      if ((int)uVar16 <= (int)uVar22) {
        uVar22 = uVar16;
      }
      if ((int)uVar22 < (int)uVar14) {
        uVar22 = uVar14;
      }
      iVar7 = uVar25 + uVar22 * 0x800 + local_98;
      uVar31 = uVar25 + uVar22 * 8 & 0x3f;
      if (iVar7 != piVar19[uVar31]) {
        iVar10 = (*local_80)(param_1,*(undefined4 *)(iVar6 + iVar32),
                             *(int *)(param_1 + 0x1070) * uVar22 + uVar25 + *(int *)(iVar6 + iVar30)
                             ,*(int *)(param_1 + 0x1070),0x10);
        piVar19[uVar31] = iVar7;
        piVar13[uVar31] = iVar10;
        iVar10 = local_88 *
                 ((uint)*(byte *)(iVar12 + (uVar25 * 2 - iVar17)) +
                 (uint)*(byte *)(iVar12 + (uVar22 * 2 - iVar18))) + iVar10;
        if (iVar10 < local_a8) {
          local_a8 = iVar10;
          local_30 = uVar25;
          local_2c = uVar22;
        }
      }
    }
    if (0x400 < local_a8) {
      if (*(int *)(param_1 + 0xfd0) == 0) {
        uVar25 = param_8 * *(short *)(param_7 + (iVar11 + 1) * 4) + 0x8000 >> 0x10;
        uVar22 = param_8 * *(short *)(param_7 + (iVar11 + 1) * 4 + 2) + 0x8000 >> 0x10;
        if ((int)uVar15 <= (int)uVar25) {
          uVar25 = uVar15;
        }
        if ((int)uVar25 < (int)uVar1) {
          uVar25 = uVar1;
        }
        if ((int)uVar16 <= (int)uVar22) {
          uVar22 = uVar16;
        }
        if ((int)uVar22 < (int)uVar14) {
          uVar22 = uVar14;
        }
        iVar7 = uVar25 + uVar22 * 0x800 + local_98;
        uVar31 = uVar25 + uVar22 * 8 & 0x3f;
        if (iVar7 != piVar19[uVar31]) {
          iVar10 = (*local_80)(param_1,*(undefined4 *)(iVar6 + iVar32),
                               *(int *)(param_1 + 0x1070) * uVar22 + uVar25 +
                               *(int *)(iVar6 + iVar30),*(int *)(param_1 + 0x1070),0x10);
          piVar19[uVar31] = iVar7;
          piVar13[uVar31] = iVar10;
          iVar10 = local_88 *
                   ((uint)*(byte *)(iVar12 + (uVar25 * 2 - iVar17)) +
                   (uint)*(byte *)(iVar12 + (uVar22 * 2 - iVar18))) + iVar10;
          if (iVar10 < local_a8) {
            local_a8 = iVar10;
            local_30 = uVar25;
            local_2c = uVar22;
          }
        }
        if (*(int *)(param_1 + 0x10b0) + 1 < *(int *)(param_1 + 0x32c)) {
          uVar22 = param_8 * *(short *)(param_7 + (iVar11 + iVar9) * 4) + 0x8000 >> 0x10;
          if ((int)uVar15 <= (int)uVar22) {
            uVar22 = uVar15;
          }
          uVar25 = param_8 * *(short *)(param_7 + (iVar11 + iVar9) * 4 + 2) + 0x8000 >> 0x10;
          if ((int)uVar22 < (int)uVar1) {
            uVar22 = uVar1;
          }
          if ((int)uVar16 <= (int)uVar25) {
            uVar25 = uVar16;
          }
          if ((int)uVar25 < (int)uVar14) {
            uVar25 = uVar14;
          }
          iVar11 = uVar22 + uVar25 * 0x800 + local_98;
          uVar31 = uVar22 + uVar25 * 8 & 0x3f;
          if (iVar11 != piVar19[uVar31]) {
            iVar7 = (*local_80)(param_1,*(undefined4 *)(iVar6 + iVar32),
                                *(int *)(param_1 + 0x1070) * uVar25 + uVar22 +
                                *(int *)(iVar6 + iVar30),*(int *)(param_1 + 0x1070),0x10);
            piVar19[uVar31] = iVar11;
            piVar13[uVar31] = iVar7;
            iVar7 = local_88 *
                    ((uint)*(byte *)(iVar12 + (uVar22 * 2 - iVar17)) +
                    (uint)*(byte *)(iVar12 + (uVar25 * 2 - iVar18))) + iVar7;
            if (iVar7 < local_a8) {
              local_a8 = iVar7;
              local_30 = uVar22;
              local_2c = uVar25;
            }
          }
        }
      }
      else {
        uVar25 = param_8 * *(short *)(param_7 + (iVar11 + 0x3fffffff) * 4) + 0x8000 >> 0x10;
        uVar22 = param_8 * *(short *)(param_7 + (iVar11 + 0x3fffffff) * 4 + 2) + 0x8000 >> 0x10;
        if ((int)uVar15 <= (int)uVar25) {
          uVar25 = uVar15;
        }
        if ((int)uVar25 < (int)uVar1) {
          uVar25 = uVar1;
        }
        if ((int)uVar16 <= (int)uVar22) {
          uVar22 = uVar16;
        }
        if ((int)uVar22 < (int)uVar14) {
          uVar22 = uVar14;
        }
        iVar7 = uVar25 + uVar22 * 0x800 + local_98;
        uVar31 = uVar25 + uVar22 * 8 & 0x3f;
        if (iVar7 != piVar19[uVar31]) {
          iVar10 = (*local_80)(param_1,*(undefined4 *)(iVar6 + iVar32),
                               *(int *)(param_1 + 0x1070) * uVar22 + uVar25 +
                               *(int *)(iVar6 + iVar30),*(int *)(param_1 + 0x1070),0x10);
          piVar19[uVar31] = iVar7;
          piVar13[uVar31] = iVar10;
          iVar10 = local_88 *
                   ((uint)*(byte *)(iVar12 + (uVar25 * 2 - iVar17)) +
                   (uint)*(byte *)(iVar12 + (uVar22 * 2 - iVar18))) + iVar10;
          if (iVar10 < local_a8) {
            local_a8 = iVar10;
            local_30 = uVar25;
            local_2c = uVar22;
          }
        }
        if (*(int *)(param_1 + 0x16e0) == 0) {
          uVar25 = param_8 * *(short *)(param_7 + (iVar11 - iVar9) * 4) + 0x8000 >> 0x10;
          uVar22 = param_8 * *(short *)(param_7 + (iVar11 - iVar9) * 4 + 2) + 0x8000 >> 0x10;
          if ((int)uVar15 <= (int)uVar25) {
            uVar25 = uVar15;
          }
          if ((int)uVar25 < (int)uVar1) {
            uVar25 = uVar1;
          }
          if ((int)uVar16 <= (int)uVar22) {
            uVar22 = uVar16;
          }
          if ((int)uVar22 < (int)uVar14) {
            uVar22 = uVar14;
          }
          iVar11 = uVar25 + uVar22 * 0x800 + local_98;
          uVar31 = uVar25 + uVar22 * 8 & 0x3f;
          if (iVar11 != piVar19[uVar31]) {
            iVar7 = (*local_80)(param_1,*(undefined4 *)(iVar6 + iVar32),
                                *(int *)(param_1 + 0x1070) * uVar22 + uVar25 +
                                *(int *)(iVar6 + iVar30),*(int *)(param_1 + 0x1070),0x10);
            piVar19[uVar31] = iVar11;
            piVar13[uVar31] = iVar7;
            iVar7 = local_88 *
                    ((uint)*(byte *)(iVar12 + (uVar25 * 2 - iVar17)) +
                    (uint)*(byte *)(iVar12 + (uVar22 * 2 - iVar18))) + iVar7;
            if (iVar7 < local_a8) {
              local_a8 = iVar7;
              local_30 = uVar25;
              local_2c = uVar22;
            }
          }
        }
      }
    }
    iVar11 = *(int *)(*(int *)(param_1 + 0xf48) + 0xfc);
    if (iVar11 != 0) {
      iVar7 = iVar11 + *(int *)(param_1 + 0x10b0) + 1;
      uVar22 = *(int *)(param_1 + 0x10ac) - iVar11;
      local_68 = *(int *)(param_1 + 0x10b0) - iVar11;
      iVar11 = iVar11 + *(int *)(param_1 + 0x10ac) + 1;
      if (*(int *)(param_1 + 0x2c8) <= iVar7) {
        iVar7 = *(int *)(param_1 + 0x2c8);
      }
      local_68 = local_68 & ~((int)local_68 >> 0x1f);
      uVar22 = uVar22 & ~((int)uVar22 >> 0x1f);
      if (*(int *)(param_1 + 0x2c4) <= iVar11) {
        iVar11 = *(int *)(param_1 + 0x2c4);
      }
      if ((int)local_68 < iVar7) {
        param_7 = param_7 + (local_68 * iVar9 + iVar9 + iVar11) * 4;
        do {
          local_68 = local_68 + 1;
          if ((int)uVar22 < iVar11) {
            iVar10 = (uVar22 - iVar11) * 4 + param_7;
            do {
              uVar25 = param_8 * *(short *)(iVar10 + 4) + 0x8000 >> 0x10;
              if ((int)uVar25 <= (int)uVar15 && (int)uVar1 <= (int)uVar25) {
                uVar26 = param_8 * *(short *)(iVar10 + 6) + 0x8000 >> 0x10;
                iVar24 = uVar25 + uVar26 * 0x800 + local_98;
                uVar31 = uVar25 + uVar26 * 8 & 0x3f;
                if ((int)uVar26 <= (int)uVar16 && (int)uVar14 <= (int)uVar26) {
                  if (iVar24 != piVar19[uVar31]) {
                    iVar2 = (*local_80)(param_1,*puVar20,
                                        *(int *)(param_1 + 0x1070) * uVar26 + uVar25 + *piVar23,
                                        *(int *)(param_1 + 0x1070),0x10);
                    piVar19[uVar31] = iVar24;
                    piVar13[uVar31] = iVar2;
                    iVar2 = local_88 *
                            ((uint)*(byte *)(iVar12 + (uVar25 * 2 - iVar17)) +
                            (uint)*(byte *)(iVar12 + (uVar26 * 2 - iVar18))) + iVar2;
                    if (iVar2 < local_a8) {
                      local_a8 = iVar2;
                      local_30 = uVar25;
                      local_2c = uVar26;
                    }
                  }
                }
              }
              iVar10 = iVar10 + 4;
            } while (param_7 != iVar10);
          }
          param_7 = param_7 + iVar9 * 4;
        } while ((int)local_68 < iVar7);
      }
    }
    uVar14 = *(uint *)(param_1 + 0xfd4);
    if (uVar14 == 0xffffffff) {
      local_a8 = FUN_002510a0(param_1,&local_30,local_a8,param_5,param_6,local_88,0,0x10,0);
      goto LAB_00258b34;
    }
    if ((int)uVar14 < -1) {
      local_a8 = FUN_00252934(param_1,&local_30,param_5,param_6,local_88,0,0x10,0);
      goto LAB_00258b34;
    }
    if ((int)uVar14 < 2) {
      iVar9 = *(int *)(param_1 + 0xfd8);
      iVar7 = *(int *)(param_1 + 0xfb0);
      iVar11 = *(int *)(param_1 + 0xfe0);
      iVar24 = local_30 + local_2c * 0x800 + iVar7;
      uVar15 = local_30 + local_2c * 8 & 0x3f;
      uVar1 = *(uint *)(param_1 + 0xfdc);
      iVar10 = *(int *)(param_1 + 0x10a0);
      iVar2 = *(int *)(param_1 + 0xfa8);
      uVar14 = *(uint *)(param_1 + 0xfe4);
      iVar12 = *(int *)(param_1 + 0xfe8);
      iVar18 = *(int *)(param_1 + 0xfac);
      iVar17 = *(int *)(param_1 + 0xfec);
      pcVar8 = *(code **)(param_1 + 0xab8);
      if (iVar24 != *(int *)(iVar2 + uVar15 * 4)) {
        uVar5 = (*pcVar8)(param_1,*(undefined4 *)(iVar6 + iVar32),
                          *(int *)(iVar6 + iVar30) +
                          *(int *)(param_1 + 0x1070) * local_2c + local_30,
                          *(int *)(param_1 + 0x1070),0x10);
        *(undefined4 *)(iVar18 + uVar15 * 4) = uVar5;
        *(int *)(iVar2 + uVar15 * 4) = iVar24;
      }
      piVar13 = (int *)(param_1 + 0x1070);
      iVar6 = -1;
LAB_00259ebc:
      uVar15 = local_30;
      bVar33 = SBORROW4(iVar6,2);
      iVar30 = iVar6 + -2;
      if (iVar6 != 2) {
        bVar33 = SBORROW4(iVar9,local_30);
        iVar30 = iVar9 - local_30;
      }
      uVar16 = local_2c;
      local_30 = uVar15;
      if (iVar30 < 0 == bVar33) goto LAB_0025a0ba;
LAB_00259ec8:
      uVar16 = local_2c;
      uVar25 = uVar15 - 1;
      uVar22 = uVar25 + local_2c * 8 & 0x3f;
      iVar30 = uVar25 + local_2c * 0x800 + iVar7;
      local_30 = uVar15;
      if (iVar30 == *(int *)(iVar2 + uVar22 * 4)) goto LAB_0025a0ba;
      iVar32 = (*pcVar8)(param_1,*puVar20,local_2c * *piVar13 + uVar25 + *piVar23,*piVar13,0x10);
      *(int *)(iVar2 + uVar22 * 4) = iVar30;
      *(int *)(iVar18 + uVar22 * 4) = iVar32;
      iVar32 = local_88 *
               ((uint)*(byte *)(iVar10 + (uVar25 * 2 - iVar12)) +
               (uint)*(byte *)(iVar10 + (uVar16 * 2 - iVar17))) + iVar32;
      if (local_a8 <= iVar32) goto LAB_0025a0ba;
      local_a4 = 0;
      local_a8 = iVar32;
      local_30 = uVar25;
      local_2c = uVar16;
      do {
        bVar33 = SBORROW4(iVar6,3);
        iVar30 = iVar6 + -3;
        if (iVar6 != 3) {
          bVar33 = SBORROW4(iVar11,uVar16);
          iVar30 = iVar11 - uVar16;
        }
        if (iVar30 < 0 != bVar33) {
          uVar25 = uVar16 - 1;
          uVar22 = uVar15 + uVar25 * 8 & 0x3f;
          iVar30 = uVar15 + uVar25 * 0x800 + iVar7;
          if (iVar30 != *(int *)(iVar2 + uVar22 * 4)) {
            iVar32 = (*pcVar8)(param_1,*puVar20,*piVar13 * uVar25 + uVar15 + *piVar23,*piVar13,0x10)
            ;
            *(int *)(iVar2 + uVar22 * 4) = iVar30;
            *(int *)(iVar18 + uVar22 * 4) = iVar32;
            iVar32 = local_88 *
                     ((uint)*(byte *)(iVar10 + (uVar15 * 2 - iVar12)) +
                     (uint)*(byte *)(iVar10 + (uVar25 * 2 - iVar17))) + iVar32;
            if (iVar32 < local_a8) {
              local_a4 = 1;
              local_a8 = iVar32;
              local_30 = uVar15;
              local_2c = uVar25;
            }
          }
        }
        bVar33 = iVar6 != 0;
        iVar30 = 0;
        if (bVar33) {
          iVar30 = uVar1 - uVar15;
        }
        if ((bVar33 && uVar1 != uVar15) && iVar30 < 0 == (bVar33 && SBORROW4(uVar1,uVar15))) {
          uVar25 = uVar15 + 1;
          uVar22 = uVar25 + uVar16 * 8 & 0x3f;
          iVar30 = uVar25 + uVar16 * 0x800 + iVar7;
          if (iVar30 != *(int *)(iVar2 + uVar22 * 4)) {
            iVar32 = (*pcVar8)(param_1,*puVar20,uVar16 * *piVar13 + uVar25 + *piVar23,*piVar13,0x10)
            ;
            *(int *)(iVar2 + uVar22 * 4) = iVar30;
            *(int *)(iVar18 + uVar22 * 4) = iVar32;
            iVar32 = local_88 *
                     ((uint)*(byte *)(iVar10 + (uVar25 * 2 - iVar12)) +
                     (uint)*(byte *)(iVar10 + (uVar16 * 2 - iVar17))) + iVar32;
            if (iVar32 < local_a8) {
              local_a4 = 2;
              local_a8 = iVar32;
              local_30 = uVar25;
              local_2c = uVar16;
            }
          }
        }
        bVar33 = SBORROW4(iVar6,1);
        iVar30 = iVar6 + -1;
        if (iVar6 != 1) {
          bVar33 = SBORROW4(uVar14,uVar16);
          iVar30 = uVar14 - uVar16;
        }
        if ((iVar6 == 1 || uVar14 == uVar16) || iVar30 < 0 != bVar33) {
LAB_0025a0c2:
          if (local_a4 == -1) goto LAB_00258b34;
          iVar6 = local_a4;
          goto LAB_00259ebc;
        }
        uVar16 = uVar16 + 1;
        uVar22 = uVar15 + uVar16 * 8 & 0x3f;
        iVar6 = uVar15 + uVar16 * 0x800 + iVar7;
        if (iVar6 == *(int *)(iVar2 + uVar22 * 4)) goto LAB_0025a0c2;
        iVar30 = (*pcVar8)(param_1,*puVar20,*piVar13 * uVar16 + uVar15 + *piVar23,*piVar13,0x10);
        *(int *)(iVar2 + uVar22 * 4) = iVar6;
        *(int *)(iVar18 + uVar22 * 4) = iVar30;
        iVar30 = local_88 *
                 ((uint)*(byte *)(iVar10 + (uVar15 * 2 - iVar12)) +
                 (uint)*(byte *)(iVar10 + (uVar16 * 2 - iVar17))) + iVar30;
        if (local_a8 <= iVar30) goto LAB_0025a0c2;
        iVar6 = 3;
        local_a8 = iVar30;
        local_30 = uVar15;
        local_2c = uVar16;
        if (iVar9 < (int)uVar15) goto LAB_00259ec8;
LAB_0025a0ba:
        local_a4 = -1;
      } while( true );
    }
    if (0x400 < (int)uVar14) {
      local_a8 = FUN_00254d80(param_1,&local_30,local_a8,param_5,param_6,local_88,0,0x10,0);
      goto LAB_00258b34;
    }
    if (0x300 < (int)uVar14) {
      local_a8 = FUN_002543f8(param_1,&local_30,local_a8,param_5,param_6,local_88,0,0x10,0);
      goto LAB_00258b34;
    }
    if (0x200 < (int)uVar14) {
      local_a8 = FUN_0025141c(param_1,&local_30,local_a8,param_5,param_6,local_88,0,0x10,0,
                              uVar14 & 0xff);
      goto LAB_00258b34;
    }
    uVar1 = 0;
    param_9 = 0;
    param_10 = 0x10;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x2cc);
    iVar11 = (uVar1 & 1) + 1;
    local_30 = 0;
    local_2c = 0;
    piVar13 = *(int **)(param_1 + 0xfac);
    iVar9 = *(int *)(param_1 + 0x10b0) * iVar6 + *(int *)(param_1 + 0x10ac);
    uVar14 = *(uint *)(param_1 + 0xfd8);
    iVar18 = *(int *)(param_1 + 0x10a0);
    uVar15 = *(uint *)(param_1 + 0xfe0);
    uVar16 = *(uint *)(param_1 + 0xfdc);
    uVar22 = *(uint *)(param_1 + 0xfe4);
    iVar12 = *(int *)(param_1 + 0xfe8);
    iVar17 = *(int *)(param_1 + 0xfec);
    piVar19 = *(int **)(param_1 + 0xfa8);
    local_80 = *(code **)(param_1 + 0xfb4);
    if (*(int *)(param_1 + 0xfd0) == 0) {
      iVar30 = param_1 + param_9 * 4;
      local_78 = *(undefined4 *)(iVar30 + 0xab8);
      local_74 = *(undefined4 *)(iVar30 + 0xabc);
      local_80 = (code *)*(int *)(param_1 + 0xfb8);
    }
    else {
      iVar30 = param_9 * 4 + param_1;
      local_78 = *(undefined4 *)(iVar30 + 0xaa0);
      local_74 = *(undefined4 *)(iVar30 + 0xaa4);
    }
    local_40 = param_9 * 4;
    local_98 = *(int *)(param_1 + 0xfb0) + 0x400000;
    if (local_98 == 0) {
      *(undefined4 *)(param_1 + 0xfb0) = 0x400000;
      memset(piVar19,0,0x100);
      local_98 = *(int *)(param_1 + 0xfb0);
    }
    else {
      *(int *)(param_1 + 0xfb0) = local_98;
    }
    local_a8 = FUN_0024f1f8(param_1,0,0,param_9,param_10,param_6,param_5,local_78,local_74,uVar1);
    *piVar19 = local_98;
    *piVar13 = local_a8;
    if (((*(int *)(param_1 + 0x7a8) == 3) && (-1 < *(int *)(param_1 + 0xfc4) << 0x1d)) ||
       (*(int *)(param_1 + 0x181c) << 0x1a < 0)) {
      local_a8 = (int)local_80 *
                 ((uint)*(byte *)(iVar18 + iVar12) + (uint)*(byte *)(iVar18 + iVar17)) + local_a8;
    }
    if (*(int *)(param_1 + 0x16e0) == 0) {
      if ((local_a8 < *(int *)(*(int *)(param_1 + 0x254) + 0x178) * param_10 * param_10 >> 8) &&
         (((((*(int *)(param_4 + 8) == 0 && *(int *)(param_4 + 0xc) == 0) &&
            *(int *)(param_4 + 0x10) == 0) && *(int *)(param_4 + 0x14) == 0) &&
          *(int *)(param_4 + 0x18) == 0) && *(int *)(param_4 + 0x1c) == 0)) {
LAB_00258b9a:
        *param_2 = 0;
        *param_3 = 0;
        *(undefined4 *)(param_1 + 0xf4c) = 1;
        return local_a8;
      }
      uVar25 = *(int *)(param_4 + 0x24) >> iVar11;
      uVar31 = *(int *)(param_4 + 0x20) >> iVar11;
      uVar26 = uVar31 + uVar25 * 8 & 0x3f;
      iVar30 = uVar31 + uVar25 * 0x800 + local_98;
      if (iVar30 != piVar19[uVar26]) {
        iVar32 = FUN_0024f1f8(param_1,uVar31,uVar25,param_9,param_10,param_6,param_5,local_78,
                              local_74,uVar1);
        piVar19[uVar26] = iVar30;
        piVar13[uVar26] = iVar32;
        uVar31 = *(int *)(param_4 + 0x20) >> iVar11;
        uVar25 = *(int *)(param_4 + 0x24) >> iVar11;
        iVar32 = (int)local_80 *
                 ((uint)*(byte *)(iVar18 + ((uVar31 << iVar11) - iVar12)) +
                 (uint)*(byte *)(iVar18 + ((uVar25 << iVar11) - iVar17))) + iVar32;
        if (iVar32 < local_a8) {
          local_a8 = iVar32;
          local_30 = uVar31;
          local_2c = uVar25;
        }
      }
      uVar26 = uVar16;
      if ((int)uVar31 <= (int)uVar16) {
        uVar26 = uVar31;
      }
      uVar29 = uVar25 - 1;
      if ((int)uVar22 <= (int)(uVar25 - 1)) {
        uVar29 = uVar22;
      }
      if ((int)uVar26 < (int)uVar14) {
        uVar26 = uVar14;
      }
      if ((int)uVar29 < (int)uVar15) {
        uVar29 = uVar15;
      }
      uVar27 = uVar26 + uVar29 * 8 & 0x3f;
      iVar30 = uVar26 + uVar29 * 0x800 + local_98;
      uVar28 = uVar26;
      if (iVar30 != piVar19[uVar27]) {
        iVar32 = FUN_0024f1f8(param_1,uVar26,uVar29,param_9,param_10,param_6,param_5,local_78,
                              local_74,uVar1);
        piVar19[uVar27] = iVar30;
        piVar13[uVar27] = iVar32;
        iVar32 = (int)local_80 *
                 ((uint)*(byte *)(iVar18 + ((uVar26 << iVar11) - iVar12)) +
                 (uint)*(byte *)(iVar18 + ((uVar29 << iVar11) - iVar17))) + iVar32;
        uVar31 = *(int *)(param_4 + 0x20) >> iVar11;
        uVar28 = uVar16;
        if (iVar32 < local_a8) {
          uVar25 = *(int *)(param_4 + 0x24) >> iVar11;
          if ((int)uVar31 <= (int)uVar16) {
            uVar28 = uVar31;
          }
          local_a8 = iVar32;
          local_30 = uVar26;
          local_2c = uVar29;
          if ((int)uVar28 < (int)uVar14) {
            uVar28 = uVar14;
          }
        }
        else {
          if ((int)uVar31 <= (int)uVar16) {
            uVar28 = uVar31;
          }
          uVar25 = *(int *)(param_4 + 0x24) >> iVar11;
          if ((int)uVar28 < (int)uVar14) {
            uVar28 = uVar14;
          }
        }
      }
      uVar26 = uVar25 + 1;
      if ((int)uVar22 <= (int)(uVar25 + 1)) {
        uVar26 = uVar22;
      }
      if ((int)uVar26 < (int)uVar15) {
        uVar26 = uVar15;
      }
      iVar30 = uVar28 + uVar26 * 0x800 + local_98;
      uVar29 = uVar28 + uVar26 * 8 & 0x3f;
      if (iVar30 != piVar19[uVar29]) {
        iVar32 = FUN_0024f1f8(param_1,uVar28,uVar26,param_9,param_10,param_6,param_5,local_78,
                              local_74,uVar1);
        piVar19[uVar29] = iVar30;
        piVar13[uVar29] = iVar32;
        iVar32 = (int)local_80 *
                 ((uint)*(byte *)(iVar18 + ((uVar28 << iVar11) - iVar12)) +
                 (uint)*(byte *)(iVar18 + ((uVar26 << iVar11) - iVar17))) + iVar32;
        uVar31 = *(int *)(param_4 + 0x20) >> iVar11;
        if (iVar32 < local_a8) {
          uVar25 = *(int *)(param_4 + 0x24) >> iVar11;
          local_a8 = iVar32;
          local_30 = uVar28;
          local_2c = uVar26;
        }
        else {
          uVar25 = *(int *)(param_4 + 0x24) >> iVar11;
        }
      }
      if ((int)uVar22 <= (int)uVar25) {
        uVar25 = uVar22;
      }
      uVar26 = uVar15;
      if ((int)uVar15 < (int)uVar25) {
        uVar26 = uVar25;
      }
      iVar30 = uVar26 * 0x800;
      uVar25 = uVar31 - 1;
      if ((int)uVar16 <= (int)(uVar31 - 1)) {
        uVar25 = uVar16;
      }
      iVar32 = uVar26 * 8;
      if ((int)uVar25 < (int)uVar14) {
        uVar25 = uVar14;
      }
      iVar7 = uVar25 + iVar30 + local_98;
      uVar28 = uVar25 + iVar32 & 0x3f;
      uVar29 = uVar26;
      if (iVar7 != piVar19[uVar28]) {
        iVar10 = FUN_0024f1f8(param_1,uVar25,uVar26,param_9,param_10,param_6,param_5,local_78,
                              local_74,uVar1);
        piVar19[uVar28] = iVar7;
        piVar13[uVar28] = iVar10;
        iVar10 = (int)local_80 *
                 ((uint)*(byte *)(iVar18 + ((uVar25 << iVar11) - iVar12)) +
                 (uint)*(byte *)(iVar18 + ((uVar26 << iVar11) - iVar17))) + iVar10;
        uVar29 = *(int *)(param_4 + 0x24) >> iVar11;
        if (iVar10 < local_a8) {
          if ((int)uVar22 <= (int)uVar29) {
            uVar29 = uVar22;
          }
          uVar31 = *(int *)(param_4 + 0x20) >> iVar11;
          if ((int)uVar29 < (int)uVar15) {
            uVar29 = uVar15;
          }
          iVar30 = uVar29 << 0xb;
          iVar32 = uVar29 << 3;
          local_a8 = iVar10;
          local_30 = uVar25;
          local_2c = uVar26;
        }
        else {
          if ((int)uVar22 <= (int)uVar29) {
            uVar29 = uVar22;
          }
          uVar31 = *(int *)(param_4 + 0x20) >> iVar11;
          if ((int)uVar29 < (int)uVar15) {
            uVar29 = uVar15;
          }
          iVar30 = uVar29 << 0xb;
          iVar32 = uVar29 << 3;
        }
      }
      uVar25 = uVar31 + 1;
      if ((int)uVar16 <= (int)(uVar31 + 1)) {
        uVar25 = uVar16;
      }
      if ((int)uVar25 < (int)uVar14) {
        uVar25 = uVar14;
      }
      iVar30 = iVar30 + uVar25 + local_98;
      uVar31 = uVar25 + iVar32 & 0x3f;
      if (iVar30 != piVar19[uVar31]) {
        iVar32 = FUN_0024f1f8(param_1,uVar25,uVar29,param_9,param_10,param_6,param_5,local_78,
                              local_74,uVar1);
        piVar19[uVar31] = iVar30;
        piVar13[uVar31] = iVar32;
        iVar32 = (int)local_80 *
                 ((uint)*(byte *)(iVar18 + ((uVar25 << iVar11) - iVar12)) +
                 (uint)*(byte *)(iVar18 + ((uVar29 << iVar11) - iVar17))) + iVar32;
        if (iVar32 < local_a8) {
          local_a8 = iVar32;
          local_30 = uVar25;
          local_2c = uVar29;
        }
      }
      uVar31 = param_8 * *(short *)(param_7 + iVar9 * 4) + 0x8000 >> 0x10;
      uVar25 = param_8 * *(short *)(param_7 + iVar9 * 4 + 2) + 0x8000 >> 0x10;
      if ((int)uVar16 <= (int)uVar31) {
        uVar31 = uVar16;
      }
      if ((int)uVar31 < (int)uVar14) {
        uVar31 = uVar14;
      }
      if ((int)uVar22 <= (int)uVar25) {
        uVar25 = uVar22;
      }
      if ((int)uVar25 < (int)uVar15) {
        uVar25 = uVar15;
      }
      iVar30 = uVar31 + uVar25 * 0x800 + local_98;
      uVar26 = uVar31 + uVar25 * 8 & 0x3f;
      if (iVar30 != piVar19[uVar26]) {
        iVar32 = FUN_0024f1f8(param_1,uVar31,uVar25,param_9,param_10,param_6,param_5,local_78,
                              local_74,uVar1);
        piVar19[uVar26] = iVar30;
        piVar13[uVar26] = iVar32;
        iVar32 = (int)local_80 *
                 ((uint)*(byte *)(iVar18 + ((uVar31 << iVar11) - iVar12)) +
                 (uint)*(byte *)(iVar18 + ((uVar25 << iVar11) - iVar17))) + iVar32;
        if (iVar32 < local_a8) {
          local_a8 = iVar32;
          local_30 = uVar31;
          local_2c = uVar25;
        }
      }
      iVar7 = *(int *)(param_4 + 0xc) >> iVar11;
      iVar32 = *(int *)(param_4 + 8) >> iVar11;
      uVar25 = iVar32 + iVar7 * 8 & 0x3f;
      iVar30 = iVar32 + iVar7 * 0x800 + local_98;
      if (iVar30 != piVar19[uVar25]) {
        iVar32 = FUN_0024f1f8(param_1,iVar32,iVar7,param_9,param_10,param_6,param_5,local_78,
                              local_74,uVar1);
        piVar19[uVar25] = iVar30;
        piVar13[uVar25] = iVar32;
        uVar25 = *(int *)(param_4 + 8) >> iVar11;
        uVar31 = *(int *)(param_4 + 0xc) >> iVar11;
        iVar32 = (int)local_80 *
                 ((uint)*(byte *)(iVar18 + ((uVar25 << iVar11) - iVar12)) +
                 (uint)*(byte *)(iVar18 + ((uVar31 << iVar11) - iVar17))) + iVar32;
        if (iVar32 < local_a8) {
          local_a8 = iVar32;
          local_30 = uVar25;
          local_2c = uVar31;
        }
      }
      iVar7 = *(int *)(param_4 + 0x14) >> iVar11;
      iVar32 = *(int *)(param_4 + 0x10) >> iVar11;
      uVar25 = iVar32 + iVar7 * 8 & 0x3f;
      iVar30 = iVar32 + iVar7 * 0x800 + local_98;
      if (iVar30 != piVar19[uVar25]) {
        iVar32 = FUN_0024f1f8(param_1,iVar32,iVar7,param_9,param_10,param_6,param_5,local_78,
                              local_74,uVar1);
        piVar19[uVar25] = iVar30;
        piVar13[uVar25] = iVar32;
        uVar25 = *(int *)(param_4 + 0x10) >> iVar11;
        uVar31 = *(int *)(param_4 + 0x14) >> iVar11;
        iVar32 = (int)local_80 *
                 ((uint)*(byte *)(iVar18 + ((uVar25 << iVar11) - iVar12)) +
                 (uint)*(byte *)(iVar18 + ((uVar31 << iVar11) - iVar17))) + iVar32;
        if (iVar32 < local_a8) {
          local_a8 = iVar32;
          local_30 = uVar25;
          local_2c = uVar31;
        }
      }
      iVar7 = *(int *)(param_4 + 0x1c) >> iVar11;
      iVar32 = *(int *)(param_4 + 0x18) >> iVar11;
      uVar25 = iVar32 + iVar7 * 8 & 0x3f;
      iVar30 = iVar32 + iVar7 * 0x800 + local_98;
      if (iVar30 != piVar19[uVar25]) {
        iVar32 = FUN_0024f1f8(param_1,iVar32,iVar7,param_9,param_10,param_6,param_5,local_78,
                              local_74,uVar1);
        piVar19[uVar25] = iVar30;
        piVar13[uVar25] = iVar32;
        uVar25 = *(int *)(param_4 + 0x18) >> iVar11;
        uVar31 = *(int *)(param_4 + 0x1c) >> iVar11;
        iVar32 = (int)local_80 *
                 ((uint)*(byte *)(iVar18 + ((uVar25 << iVar11) - iVar12)) +
                 (uint)*(byte *)(iVar18 + ((uVar31 << iVar11) - iVar17))) + iVar32;
        if (iVar32 < local_a8) {
          local_a8 = iVar32;
          local_30 = uVar25;
          local_2c = uVar31;
        }
      }
    }
    else {
      iVar7 = *(int *)(param_4 + 0xc) >> iVar11;
      iVar32 = *(int *)(param_4 + 8) >> iVar11;
      uVar25 = iVar32 + iVar7 * 8 & 0x3f;
      iVar30 = iVar32 + iVar7 * 0x800 + local_98;
      if (iVar30 != piVar19[uVar25]) {
        iVar32 = FUN_0024f1f8(param_1,iVar32,iVar7,param_9,param_10,param_6,param_5,local_78,
                              local_74,uVar1);
        piVar19[uVar25] = iVar30;
        piVar13[uVar25] = iVar32;
        uVar25 = *(int *)(param_4 + 8) >> iVar11;
        uVar31 = *(int *)(param_4 + 0xc) >> iVar11;
        iVar32 = (int)local_80 *
                 ((uint)*(byte *)(iVar18 + ((uVar25 << iVar11) - iVar12)) +
                 (uint)*(byte *)(iVar18 + ((uVar31 << iVar11) - iVar17))) + iVar32;
        if (iVar32 < local_a8) {
          local_a8 = iVar32;
          local_30 = uVar25;
          local_2c = uVar31;
        }
      }
      uVar31 = param_8 * *(short *)(param_7 + iVar9 * 4) + 0x8000 >> 0x10;
      uVar25 = param_8 * *(short *)(param_7 + iVar9 * 4 + 2) + 0x8000 >> 0x10;
      if ((int)uVar16 <= (int)uVar31) {
        uVar31 = uVar16;
      }
      if ((int)uVar31 < (int)uVar14) {
        uVar31 = uVar14;
      }
      if ((int)uVar22 <= (int)uVar25) {
        uVar25 = uVar22;
      }
      if ((int)uVar25 < (int)uVar15) {
        uVar25 = uVar15;
      }
      iVar30 = uVar31 + uVar25 * 0x800 + local_98;
      uVar26 = uVar31 + uVar25 * 8 & 0x3f;
      if (iVar30 != piVar19[uVar26]) {
        iVar32 = FUN_0024f1f8(param_1,uVar31,uVar25,param_9,param_10,param_6,param_5,local_78,
                              local_74,uVar1);
        piVar19[uVar26] = iVar30;
        piVar13[uVar26] = iVar32;
        iVar32 = (int)local_80 *
                 ((uint)*(byte *)(iVar18 + ((uVar31 << iVar11) - iVar12)) +
                 (uint)*(byte *)(iVar18 + ((uVar25 << iVar11) - iVar17))) + iVar32;
        if (iVar32 < local_a8) {
          local_a8 = iVar32;
          local_30 = uVar31;
          local_2c = uVar25;
        }
      }
    }
    local_64 = param_10 * param_10;
    if ((int)(local_64 * 4) < local_a8) {
      if (*(int *)(param_1 + 0xfd0) == 0) {
        uVar31 = param_8 * *(short *)(param_7 + (iVar9 + 1) * 4) + 0x8000 >> 0x10;
        uVar25 = param_8 * *(short *)(param_7 + (iVar9 + 1) * 4 + 2) + 0x8000 >> 0x10;
        if ((int)uVar16 <= (int)uVar31) {
          uVar31 = uVar16;
        }
        if ((int)uVar31 < (int)uVar14) {
          uVar31 = uVar14;
        }
        if ((int)uVar22 <= (int)uVar25) {
          uVar25 = uVar22;
        }
        if ((int)uVar25 < (int)uVar15) {
          uVar25 = uVar15;
        }
        iVar30 = uVar31 + uVar25 * 0x800 + local_98;
        uVar26 = uVar31 + uVar25 * 8 & 0x3f;
        if (iVar30 != piVar19[uVar26]) {
          iVar32 = FUN_0024f1f8(param_1,uVar31,uVar25,param_9,param_10,param_6,param_5,local_78,
                                local_74,uVar1);
          piVar19[uVar26] = iVar30;
          piVar13[uVar26] = iVar32;
          iVar32 = (int)local_80 *
                   ((uint)*(byte *)(iVar18 + ((uVar31 << iVar11) - iVar12)) +
                   (uint)*(byte *)(iVar18 + ((uVar25 << iVar11) - iVar17))) + iVar32;
          if (iVar32 < local_a8) {
            local_a8 = iVar32;
            local_30 = uVar31;
            local_2c = uVar25;
          }
        }
        if (*(int *)(param_1 + 0x10b0) + 1 < *(int *)(param_1 + 0x32c)) {
          uVar31 = param_8 * *(short *)(param_7 + (iVar9 + iVar6) * 4) + 0x8000 >> 0x10;
          uVar25 = param_8 * *(short *)(param_7 + (iVar9 + iVar6) * 4 + 2) + 0x8000 >> 0x10;
          if ((int)uVar16 <= (int)uVar31) {
            uVar31 = uVar16;
          }
          if ((int)uVar31 < (int)uVar14) {
            uVar31 = uVar14;
          }
          if ((int)uVar22 <= (int)uVar25) {
            uVar25 = uVar22;
          }
          if ((int)uVar25 < (int)uVar15) {
            uVar25 = uVar15;
          }
          iVar9 = uVar31 + uVar25 * 0x800 + local_98;
          uVar26 = uVar31 + uVar25 * 8 & 0x3f;
          if (iVar9 != piVar19[uVar26]) {
            iVar30 = FUN_0024f1f8(param_1,uVar31,uVar25,param_9,param_10,param_6,param_5,local_78,
                                  local_74,uVar1);
            piVar19[uVar26] = iVar9;
            piVar13[uVar26] = iVar30;
            iVar30 = (int)local_80 *
                     ((uint)*(byte *)(iVar18 + ((uVar31 << iVar11) - iVar12)) +
                     (uint)*(byte *)(iVar18 + ((uVar25 << iVar11) - iVar17))) + iVar30;
            if (iVar30 < local_a8) {
              local_a8 = iVar30;
              local_30 = uVar31;
              local_2c = uVar25;
            }
          }
        }
      }
      else {
        uVar31 = param_8 * *(short *)(param_7 + (iVar9 + 0x3fffffff) * 4) + 0x8000 >> 0x10;
        uVar25 = param_8 * *(short *)(param_7 + (iVar9 + 0x3fffffff) * 4 + 2) + 0x8000 >> 0x10;
        if ((int)uVar16 <= (int)uVar31) {
          uVar31 = uVar16;
        }
        if ((int)uVar31 < (int)uVar14) {
          uVar31 = uVar14;
        }
        if ((int)uVar22 <= (int)uVar25) {
          uVar25 = uVar22;
        }
        if ((int)uVar25 < (int)uVar15) {
          uVar25 = uVar15;
        }
        iVar30 = uVar31 + uVar25 * 0x800 + local_98;
        uVar26 = uVar31 + uVar25 * 8 & 0x3f;
        if (iVar30 != piVar19[uVar26]) {
          iVar32 = FUN_0024f1f8(param_1,uVar31,uVar25,param_9,param_10,param_6,param_5,local_78,
                                local_74,uVar1);
          piVar19[uVar26] = iVar30;
          piVar13[uVar26] = iVar32;
          iVar32 = (int)local_80 *
                   ((uint)*(byte *)(iVar18 + ((uVar31 << iVar11) - iVar12)) +
                   (uint)*(byte *)(iVar18 + ((uVar25 << iVar11) - iVar17))) + iVar32;
          if (iVar32 < local_a8) {
            local_a8 = iVar32;
            local_30 = uVar31;
            local_2c = uVar25;
          }
        }
        if (*(int *)(param_1 + 0x16e0) == 0) {
          uVar31 = param_8 * *(short *)(param_7 + (iVar9 - iVar6) * 4) + 0x8000 >> 0x10;
          uVar25 = param_8 * *(short *)(param_7 + (iVar9 - iVar6) * 4 + 2) + 0x8000 >> 0x10;
          if ((int)uVar16 <= (int)uVar31) {
            uVar31 = uVar16;
          }
          if ((int)uVar31 < (int)uVar14) {
            uVar31 = uVar14;
          }
          if ((int)uVar22 <= (int)uVar25) {
            uVar25 = uVar22;
          }
          if ((int)uVar25 < (int)uVar15) {
            uVar25 = uVar15;
          }
          iVar9 = uVar31 + uVar25 * 0x800 + local_98;
          uVar26 = uVar31 + uVar25 * 8 & 0x3f;
          if (iVar9 != piVar19[uVar26]) {
            iVar30 = FUN_0024f1f8(param_1,uVar31,uVar25,param_9,param_10,param_6,param_5,local_78,
                                  local_74,uVar1);
            piVar19[uVar26] = iVar9;
            piVar13[uVar26] = iVar30;
            iVar30 = (int)local_80 *
                     ((uint)*(byte *)(iVar18 + ((uVar31 << iVar11) - iVar12)) +
                     (uint)*(byte *)(iVar18 + ((uVar25 << iVar11) - iVar17))) + iVar30;
            if (iVar30 < local_a8) {
              local_a8 = iVar30;
              local_30 = uVar31;
              local_2c = uVar25;
            }
          }
        }
      }
    }
    iVar9 = *(int *)(*(int *)(param_1 + 0xf48) + 0xfc);
    if (iVar9 != 0) {
      iVar30 = iVar9 + *(int *)(param_1 + 0x10b0) + 1;
      uVar25 = *(int *)(param_1 + 0x10ac) - iVar9;
      local_64 = *(int *)(param_1 + 0x10b0) - iVar9;
      iVar9 = iVar9 + *(int *)(param_1 + 0x10ac) + 1;
      if (*(int *)(param_1 + 0x2c8) <= iVar30) {
        iVar30 = *(int *)(param_1 + 0x2c8);
      }
      local_64 = local_64 & ~((int)local_64 >> 0x1f);
      uVar25 = uVar25 & ~((int)uVar25 >> 0x1f);
      if (*(int *)(param_1 + 0x2c4) <= iVar9) {
        iVar9 = *(int *)(param_1 + 0x2c4);
      }
      if ((int)local_64 < iVar30) {
        param_7 = param_7 + (local_64 * iVar6 + iVar6 + iVar9) * 4;
        do {
          local_64 = local_64 + 1;
          if ((int)uVar25 < iVar9) {
            iVar32 = (uVar25 - iVar9) * 4 + param_7;
            do {
              uVar31 = param_8 * *(short *)(iVar32 + 4) + 0x8000 >> 0x10;
              if ((int)uVar31 <= (int)uVar16 && (int)uVar14 <= (int)uVar31) {
                uVar26 = param_8 * *(short *)(iVar32 + 6) + 0x8000 >> 0x10;
                iVar7 = uVar31 + uVar26 * 0x800 + local_98;
                uVar29 = uVar31 + uVar26 * 8 & 0x3f;
                if ((int)uVar26 <= (int)uVar22 && (int)uVar15 <= (int)uVar26) {
                  if (iVar7 != piVar19[uVar29]) {
                    iVar10 = FUN_0024f1f8(param_1,uVar31,uVar26,param_9,param_10,param_6,param_5,
                                          local_78,local_74,uVar1);
                    piVar19[uVar29] = iVar7;
                    piVar13[uVar29] = iVar10;
                    iVar10 = (int)local_80 *
                             ((uint)*(byte *)(iVar18 + ((uVar31 << iVar11) - iVar12)) +
                             (uint)*(byte *)(iVar18 + ((uVar26 << iVar11) - iVar17))) + iVar10;
                    if (iVar10 < local_a8) {
                      local_a8 = iVar10;
                      local_30 = uVar31;
                      local_2c = uVar26;
                    }
                  }
                }
              }
              iVar32 = iVar32 + 4;
            } while (param_7 != iVar32);
          }
          param_7 = param_7 + iVar6 * 4;
        } while ((int)local_64 < iVar30);
      }
    }
    uVar14 = *(uint *)(param_1 + 0xfd4);
    if (uVar14 == 0xffffffff) {
      local_a8 = FUN_002510a0(param_1,&local_30,local_a8,param_5,param_6,local_80,param_9,param_10,
                              uVar1);
      goto LAB_00258b34;
    }
    if ((int)uVar14 < -1) {
      local_a8 = FUN_00252934(param_1,&local_30,param_5,param_6,local_80,param_9,param_10,uVar1);
      goto LAB_00258b34;
    }
    if ((int)uVar14 < 2) {
      iVar9 = *(int *)(param_1 + 0xfac);
      iVar30 = *(int *)(param_1 + 0xfb0);
      iVar12 = *(int *)(param_1 + 0xfd8);
      iVar17 = *(int *)(param_1 + 0xfe0);
      iVar10 = local_30 + local_2c * 0x800 + iVar30;
      uVar16 = local_30 + local_2c * 8 & 0x3f;
      uVar14 = *(uint *)(param_1 + 0xfdc);
      iVar32 = *(int *)(param_1 + 0x10a0);
      iVar7 = *(int *)(param_1 + 0xfa8);
      uVar15 = *(uint *)(param_1 + 0xfe4);
      iVar18 = *(int *)(param_1 + 0xfe8);
      uVar5 = *(undefined4 *)(local_40 + param_1 + 0xab8);
      uVar21 = *(undefined4 *)(local_40 + param_1 + 0xabc);
      iVar6 = *(int *)(param_1 + 0xfec);
      if (iVar10 != *(int *)(iVar7 + uVar16 * 4)) {
        uVar3 = FUN_0024f1f8(param_1,local_30,local_2c,param_9,param_10,param_6,param_5,uVar5,uVar21
                             ,uVar1);
        *(undefined4 *)(iVar9 + uVar16 * 4) = uVar3;
        *(int *)(iVar7 + uVar16 * 4) = iVar10;
      }
      iVar10 = -1;
LAB_0025993e:
      uVar16 = local_30;
      bVar33 = SBORROW4(iVar10,2);
      iVar24 = iVar10 + -2;
      if (iVar10 != 2) {
        bVar33 = SBORROW4(iVar12,local_30);
        iVar24 = iVar12 - local_30;
      }
      uVar22 = local_2c;
      local_30 = uVar16;
      if (iVar24 < 0 == bVar33) goto LAB_00259b76;
LAB_0025994a:
      uVar22 = local_2c;
      uVar31 = uVar16 - 1;
      uVar25 = uVar31 + local_2c * 8 & 0x3f;
      iVar24 = uVar31 + local_2c * 0x800 + iVar30;
      local_30 = uVar16;
      if (iVar24 == *(int *)(iVar7 + uVar25 * 4)) goto LAB_00259b76;
      iVar2 = FUN_0024f1f8(param_1,uVar31,local_2c,param_9,param_10,param_6,param_5,uVar5,uVar21,
                           uVar1);
      *(int *)(iVar7 + uVar25 * 4) = iVar24;
      *(int *)(iVar9 + uVar25 * 4) = iVar2;
      iVar2 = (int)local_80 *
              ((uint)*(byte *)(iVar32 + ((uVar31 << iVar11) - iVar18)) +
              (uint)*(byte *)(iVar32 + ((uVar22 << iVar11) - iVar6))) + iVar2;
      if (local_a8 <= iVar2) goto LAB_00259b76;
      iVar24 = iVar10;
      iVar10 = 0;
      local_a8 = iVar2;
      local_30 = uVar31;
      local_2c = uVar22;
      do {
        bVar33 = SBORROW4(iVar24,3);
        iVar2 = iVar24 + -3;
        if (iVar24 != 3) {
          bVar33 = SBORROW4(iVar17,uVar22);
          iVar2 = iVar17 - uVar22;
        }
        if (iVar2 < 0 != bVar33) {
          uVar25 = uVar22 - 1;
          uVar31 = uVar16 + uVar25 * 8 & 0x3f;
          iVar2 = uVar16 + uVar25 * 0x800 + iVar30;
          if (iVar2 != *(int *)(iVar7 + uVar31 * 4)) {
            iVar4 = FUN_0024f1f8(param_1,uVar16,uVar25,param_9,param_10,param_6,param_5,uVar5,uVar21
                                 ,uVar1);
            *(int *)(iVar7 + uVar31 * 4) = iVar2;
            *(int *)(iVar9 + uVar31 * 4) = iVar4;
            iVar4 = (int)local_80 *
                    ((uint)*(byte *)(iVar32 + ((uVar16 << iVar11) - iVar18)) +
                    (uint)*(byte *)(iVar32 + ((uVar25 << iVar11) - iVar6))) + iVar4;
            if (iVar4 < local_a8) {
              iVar10 = 1;
              local_a8 = iVar4;
              local_30 = uVar16;
              local_2c = uVar25;
            }
          }
        }
        bVar33 = iVar24 != 0;
        iVar2 = 0;
        if (bVar33) {
          iVar2 = uVar14 - uVar16;
        }
        if ((bVar33 && uVar14 != uVar16) && iVar2 < 0 == (bVar33 && SBORROW4(uVar14,uVar16))) {
          uVar25 = uVar16 + 1;
          uVar31 = uVar25 + uVar22 * 8 & 0x3f;
          iVar2 = uVar25 + uVar22 * 0x800 + iVar30;
          if (iVar2 != *(int *)(iVar7 + uVar31 * 4)) {
            iVar4 = FUN_0024f1f8(param_1,uVar25,uVar22,param_9,param_10,param_6,param_5,uVar5,uVar21
                                 ,uVar1);
            *(int *)(iVar7 + uVar31 * 4) = iVar2;
            *(int *)(iVar9 + uVar31 * 4) = iVar4;
            iVar4 = (int)local_80 *
                    ((uint)*(byte *)(iVar32 + ((uVar25 << iVar11) - iVar18)) +
                    (uint)*(byte *)(iVar32 + ((uVar22 << iVar11) - iVar6))) + iVar4;
            if (iVar4 < local_a8) {
              iVar10 = 2;
              local_a8 = iVar4;
              local_30 = uVar25;
              local_2c = uVar22;
            }
          }
        }
        bVar33 = SBORROW4(iVar24,1);
        iVar2 = iVar24 + -1;
        if (iVar24 != 1) {
          bVar33 = SBORROW4(uVar15,uVar22);
          iVar2 = uVar15 - uVar22;
        }
        if ((iVar24 == 1 || uVar15 == uVar22) || iVar2 < 0 != bVar33) {
LAB_00259b7c:
          if (iVar10 != -1) goto LAB_0025993e;
          goto LAB_00258b34;
        }
        uVar22 = uVar22 + 1;
        uVar25 = uVar16 + uVar22 * 8 & 0x3f;
        iVar24 = uVar16 + uVar22 * 0x800 + iVar30;
        if (iVar24 == *(int *)(iVar7 + uVar25 * 4)) goto LAB_00259b7c;
        iVar2 = FUN_0024f1f8(param_1,uVar16,uVar22,param_9,param_10,param_6,param_5,uVar5,uVar21,
                             uVar1);
        *(int *)(iVar7 + uVar25 * 4) = iVar24;
        *(int *)(iVar9 + uVar25 * 4) = iVar2;
        iVar2 = (int)local_80 *
                ((uint)*(byte *)(iVar32 + ((uVar16 << iVar11) - iVar18)) +
                (uint)*(byte *)(iVar32 + ((uVar22 << iVar11) - iVar6))) + iVar2;
        if (local_a8 <= iVar2) goto LAB_00259b7c;
        iVar10 = 3;
        local_a8 = iVar2;
        local_30 = uVar16;
        local_2c = uVar22;
        if (iVar12 < (int)uVar16) goto LAB_0025994a;
LAB_00259b76:
        iVar24 = iVar10;
        iVar10 = -1;
      } while( true );
    }
    if (0x400 < (int)uVar14) {
      local_a8 = FUN_00254d80(param_1,&local_30,local_a8,param_5,param_6,local_80,param_9,param_10,
                              uVar1);
      goto LAB_00258b34;
    }
    if (0x300 < (int)uVar14) {
      local_a8 = FUN_002543f8(param_1,&local_30,local_a8,param_5,param_6,local_80,param_9,param_10,
                              uVar1);
      goto LAB_00258b34;
    }
    local_88 = (int)local_80;
    if (0x200 < (int)uVar14) {
      local_a8 = FUN_0025141c(param_1,&local_30,local_a8,param_5,param_6,local_80,param_9,param_10,
                              uVar1,uVar14 & 0xff);
      goto LAB_00258b34;
    }
  }
  if ((int)uVar14 < 0x101) {
    local_a8 = FUN_00251874();
  }
  else {
    local_a8 = FUN_00253a68(param_1,&local_30,local_a8,param_5,param_6,local_88,param_9,param_10,
                            uVar1);
  }
LAB_00258b34:
  *param_2 = local_30;
  *param_3 = local_2c;
  return local_a8;
}
