// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00119ada、LAB_0011a24c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001199d0
// 地址：0x1199d0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001199d0(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  char cVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  char cVar19;
  uint uVar20;
  undefined4 uVar21;
  int *piVar22;
  int iVar23;
  uint uVar24;
  undefined8 *puVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  byte *pbVar30;
  char cVar31;
  char cVar32;
  char *pcVar33;
  uint uVar34;
  bool bVar35;
  uint local_a8;
  uint local_a4;
  uint local_a0;

  uVar9 = *(uint *)(param_1 + 0xf00);
  uVar16 = *(uint *)(param_1 + 0xef4);
  uVar20 = *(uint *)(param_1 + 0xef8);
  uVar24 = *(uint *)(param_1 + 0xefc);
  uVar10 = *(uint *)(param_1 + 0xf04);
  pbVar30 = *(byte **)(param_1 + 0xf08);
  iVar29 = *(int *)(param_1 + 0xee0);
  iVar14 = *(int *)(param_1 + 0xee4);
  iVar27 = *(int *)(param_1 + 0xee8);
  iVar5 = *(int *)(param_1 + 0xeec);
  iVar3 = *(int *)(param_1 + 0xef0);
  if ((param_2 & 0x800) != 0) goto LAB_00119ada;
  if ((param_2 & 7) != 0) {
    if (*(int *)(param_1 + 0x18d8) == 0) {
      local_a8 = 0xffffffff;
      uVar17 = uVar20;
      local_a4 = uVar24;
      local_a0 = uVar16;
    }
    else {
      local_a0 = uVar16 & 7;
      uVar17 = uVar20 & 7;
      local_a4 = uVar24 & 7;
      local_a8 = 7;
    }
    uVar4 = 0xffff;
    *(undefined4 *)(param_1 + 0x1034) = 0xffff;
    *(undefined4 *)(param_1 + 0x102c) = 0xffff;
    *(undefined4 *)(param_1 + 0x1028) = 0xffff;
    *(undefined4 *)(param_1 + 0x1030) = 0xeeea;
    if (uVar17 == 0) {
      uVar4 = 0xb3ff;
      *(undefined4 *)(param_1 + 0x1028) = 0xb3ff;
      *(undefined4 *)(param_1 + 0x102c) = 0x33ff;
      uVar12 = 0x935f;
      *(undefined4 *)(param_1 + 0x1030) = 0x26ea;
      uVar13 = 0x93ff;
    }
    else {
      uVar12 = 0xdf5f;
      uVar13 = 0xdfff;
    }
    if ((int)((uVar9 ^ param_2) << 0x18) < 0) {
      if ((param_2 & 0x80) == 0) {
        if (((local_a8 &
             *(uint *)(*(int *)(param_1 + 0xc18) + (iVar5 + *(int *)(param_1 + 0x66c8c)) * 4)) == 0)
           || ((uVar9 & local_a8) == 0)) {
          *(uint *)(param_1 + 0x1028) = uVar12;
          *(undefined4 *)(param_1 + 0x1034) = 0x5f5f;
          uVar4 = uVar12;
        }
      }
      else {
        bVar35 = (uVar9 & local_a8) == 0;
        uVar34 = uVar9;
        if (bVar35) {
          uVar4 = 0x1028;
          uVar34 = 0x1034;
          uVar12 = 0x5fff;
          *(uint *)(param_1 + 0x1028) = uVar13;
        }
        if (bVar35) {
          *(uint *)(param_1 + uVar34) = uVar12;
          uVar21 = 0x5f5f;
          uVar4 = uVar13;
        }
        else {
          uVar21 = 0xff5f;
        }
        if ((uVar10 & local_a8) == 0) {
          *(uint *)(param_1 + 0x1028) = uVar4 & 0xff5f;
          *(undefined4 *)(param_1 + 0x1034) = uVar21;
          uVar4 = uVar4 & 0xff5f;
        }
      }
    }
    else if ((uVar9 & local_a8) == 0) {
      *(uint *)(param_1 + 0x1028) = uVar12;
      *(undefined4 *)(param_1 + 0x1034) = 0x5f5f;
      uVar4 = uVar12;
    }
    if (local_a0 == 0) {
      *(uint *)(param_1 + 0x1028) = uVar4 & 0x7fff;
    }
    if (local_a4 == 0) {
      *(uint *)(param_1 + 0x1030) = *(uint *)(param_1 + 0x1030) & 0xfbff;
    }
    if ((param_2 & 1) != 0) {
      if ((int)(uVar20 << 0x1f) < 0) {
        *(undefined4 *)(param_1 + 0xf14) =
             *(undefined4 *)
              (*(int *)(param_1 + 0xf38) + *(int *)(*(int *)(param_1 + 0x13d8) + iVar14 * 4));
      }
      else {
        if (uVar17 == 0) {
          uVar8 = 0xff;
        }
        else {
          uVar8 = 2;
        }
        *(undefined1 *)(param_1 + 0xf17) = uVar8;
        *(undefined1 *)(param_1 + 0xf16) = uVar8;
        *(undefined1 *)(param_1 + 0xf15) = uVar8;
        *(undefined1 *)(param_1 + 0xf14) = uVar8;
      }
      if ((int)(uVar9 << 0x1f) < 0) {
        iVar11 = *(int *)(param_1 + 0xf38) + *(int *)(*(int *)(param_1 + 0x13d8) + iVar5 * 4);
        *(undefined1 *)(param_1 + 0xf1b) = *(undefined1 *)(iVar11 + (6 - (uint)*pbVar30));
        *(undefined1 *)(param_1 + 0xf23) = *(undefined1 *)(iVar11 + (6 - (uint)pbVar30[1]));
      }
      else {
        if ((uVar9 & local_a8) == 0) {
          uVar8 = 0xff;
        }
        else {
          uVar8 = 2;
        }
        *(undefined1 *)(param_1 + 0xf23) = uVar8;
        *(undefined1 *)(param_1 + 0xf1b) = uVar8;
      }
      if ((int)(uVar10 << 0x1f) < 0) {
        iVar11 = *(int *)(param_1 + 0xf38) + *(int *)(*(int *)(param_1 + 0x13d8) + iVar3 * 4);
        *(undefined1 *)(param_1 + 0xf2b) = *(undefined1 *)(iVar11 + (6 - (uint)pbVar30[2]));
        *(undefined1 *)(param_1 + 0xf33) = *(undefined1 *)(iVar11 + (6 - (uint)pbVar30[3]));
      }
      else {
        if ((uVar10 & local_a8) == 0) {
          uVar8 = 0xff;
        }
        else {
          uVar8 = 2;
        }
        *(undefined1 *)(param_1 + 0xf33) = uVar8;
        *(undefined1 *)(param_1 + 0xf2b) = uVar8;
      }
    }
  }
  if (uVar20 == 0) {
    *(undefined4 *)(param_1 + 0x1044) = 0x40404040;
    *(undefined4 *)(param_1 + 0x106c) = 0x40404040;
    *(undefined4 *)(param_1 + 0x1094) = 0x40404040;
LAB_0011a24c:
    if (uVar9 != 0) goto LAB_00119a5a;
LAB_0011a254:
    *(undefined1 *)(param_1 + 0x10a3) = 0x40;
    *(undefined1 *)(param_1 + 0x109b) = 0x40;
    *(undefined1 *)(param_1 + 0x107b) = 0x40;
    *(undefined1 *)(param_1 + 0x1073) = 0x40;
    *(undefined1 *)(param_1 + 0x1053) = 0x40;
    *(undefined1 *)(param_1 + 0x104b) = 0x40;
  }
  else {
    iVar11 = iVar14 * 0x30 + *(int *)(param_1 + 0x10b8);
    *(undefined4 *)(param_1 + 0x1044) = *(undefined4 *)(iVar11 + 0xc);
    if (*(int *)(param_1 + 0xeac) != 0) {
      *(undefined4 *)(param_1 + 0x106c) = *(undefined4 *)(iVar11 + 0x14);
      *(undefined4 *)(param_1 + 0x1094) = *(undefined4 *)(iVar11 + 0x24);
      goto LAB_0011a24c;
    }
    *(undefined4 *)(param_1 + 0x106c) = *(undefined4 *)(iVar11 + 0x1c);
    *(undefined4 *)(param_1 + 0x1094) = *(undefined4 *)(iVar11 + 0x2c);
    if (uVar9 == 0) goto LAB_0011a254;
LAB_00119a5a:
    iVar11 = iVar5 * 0x30 + *(int *)(param_1 + 0x10b8);
    *(undefined1 *)(param_1 + 0x104b) = *(undefined1 *)(iVar11 + (uint)pbVar30[8]);
    *(undefined1 *)(param_1 + 0x1053) = *(undefined1 *)(iVar11 + (uint)pbVar30[9]);
    if (*(int *)(param_1 + 0x13f8) == 3) {
      *(undefined1 *)(param_1 + 0x1073) = *(undefined1 *)((uint)pbVar30[8] + iVar11 + 0x10);
      *(undefined1 *)(param_1 + 0x107b) = *(undefined1 *)((uint)pbVar30[9] + iVar11 + 0x10);
      *(undefined1 *)(param_1 + 0x109b) = *(undefined1 *)((uint)pbVar30[8] + iVar11 + 0x20);
      *(undefined1 *)(param_1 + 0x10a3) = *(undefined1 *)(iVar11 + (uint)pbVar30[9] + 0x20);
    }
    else if (*(int *)(param_1 + 0x13f8) == 2) {
      *(undefined1 *)(param_1 + 0x1073) = *(undefined1 *)((uint)pbVar30[8] + iVar11 + 0xe);
      *(undefined1 *)(param_1 + 0x107b) = *(undefined1 *)((uint)pbVar30[9] + iVar11 + 0xe);
      *(undefined1 *)(param_1 + 0x109b) = *(undefined1 *)((uint)pbVar30[8] + iVar11 + 0x1e);
      *(undefined1 *)(param_1 + 0x10a3) = *(undefined1 *)(iVar11 + (uint)pbVar30[9] + 0x1e);
    }
    else {
      *(undefined1 *)(param_1 + 0x1073) = *(undefined1 *)(iVar11 + (uint)pbVar30[0xc]);
      *(undefined1 *)(param_1 + 0x109b) = *(undefined1 *)(iVar11 + (uint)pbVar30[0xd]);
    }
  }
  if (uVar10 == 0) {
    *(undefined1 *)(param_1 + 0x10b3) = 0x40;
    *(undefined1 *)(param_1 + 0x10ab) = 0x40;
    *(undefined1 *)(param_1 + 0x108b) = 0x40;
    *(undefined1 *)(param_1 + 0x1083) = 0x40;
    *(undefined1 *)(param_1 + 0x1063) = 0x40;
    *(undefined1 *)(param_1 + 0x105b) = 0x40;
  }
  else {
    iVar11 = iVar3 * 0x30 + *(int *)(param_1 + 0x10b8);
    *(undefined1 *)(param_1 + 0x105b) = *(undefined1 *)(iVar11 + (uint)pbVar30[10]);
    *(undefined1 *)(param_1 + 0x1063) = *(undefined1 *)(iVar11 + (uint)pbVar30[0xb]);
    if (*(int *)(param_1 + 0x13f8) == 3) {
      *(undefined1 *)(param_1 + 0x1083) = *(undefined1 *)((uint)pbVar30[10] + iVar11 + 0x10);
      *(undefined1 *)(param_1 + 0x108b) = *(undefined1 *)((uint)pbVar30[0xb] + iVar11 + 0x10);
      *(undefined1 *)(param_1 + 0x10ab) = *(undefined1 *)((uint)pbVar30[10] + iVar11 + 0x20);
      *(undefined1 *)(param_1 + 0x10b3) = *(undefined1 *)(iVar11 + (uint)pbVar30[0xb] + 0x20);
    }
    else if (*(int *)(param_1 + 0x13f8) == 2) {
      *(undefined1 *)(param_1 + 0x1083) = *(undefined1 *)((uint)pbVar30[10] + iVar11 + 0xe);
      *(undefined1 *)(param_1 + 0x108b) = *(undefined1 *)((uint)pbVar30[0xb] + iVar11 + 0xe);
      *(undefined1 *)(param_1 + 0x10ab) = *(undefined1 *)((uint)pbVar30[10] + iVar11 + 0x1e);
      *(undefined1 *)(param_1 + 0x10b3) = *(undefined1 *)(iVar11 + (uint)pbVar30[0xb] + 0x1e);
    }
    else {
      *(undefined1 *)(param_1 + 0x107b) = *(undefined1 *)(iVar11 + (uint)pbVar30[0xe]);
      *(undefined1 *)(param_1 + 0x10a3) = *(undefined1 *)(iVar11 + (uint)pbVar30[0xf]);
    }
  }
LAB_00119ada:
  if ((((param_2 & 0x78) != 0) ||
      (((param_2 & 0x100) != 0 && (*(int *)(&DAT_000300f0 + param_1) != 0)))) &&
     (uVar17 = *(uint *)(&DAT_00030704 + param_1), uVar17 != 0)) {
    iVar11 = *(int *)(param_1 + 0x13dc);
    iVar14 = iVar14 * 4;
    iVar5 = iVar5 * 4;
    if (uVar20 == 0) {
      uVar21 = 0xfefefefe;
    }
    else {
      uVar21 = 0xffffffff;
    }
    if (uVar9 == 0) {
      cVar19 = -2;
    }
    else {
      cVar19 = -1;
    }
    if (uVar10 == 0) {
      cVar31 = -2;
    }
    else {
      cVar31 = -1;
    }
    iVar27 = iVar27 * 4;
    iVar29 = iVar29 * 4;
    if (uVar24 == 0) {
      cVar32 = -2;
    }
    else {
      cVar32 = -1;
    }
    if (uVar16 == 0) {
      cVar7 = -2;
    }
    else {
      cVar7 = -1;
    }
    uVar12 = param_2 & 0x50;
    uVar13 = param_2 & 0x900;
    puVar6 = (undefined4 *)(param_1 + 0x10cc);
    pcVar33 = (char *)(param_1 + 0x1203);
    piVar15 = (int *)(param_1 + 0xc0c);
    uVar4 = 0;
    piVar22 = (int *)(param_1 + 0x13d4);
    iVar28 = param_1;
    do {
      uVar34 = 0x3000 << ((uVar4 & 0x7f) << 1);
      if ((uVar34 & param_2) != 0) {
        iVar2 = piVar15[8];
        iVar18 = *piVar15;
        if ((uVar34 & uVar20) == 0) {
          *(undefined8 *)(puVar6 + 1) = 0;
          *(undefined8 *)(puVar6 + 3) = 0;
          *(undefined4 *)(pcVar33 + 1) = uVar21;
          if (uVar12 != 0) goto LAB_0011a1f8;
LAB_00119c72:
          if ((uVar9 & uVar34) == 0) {
            puVar6[8] = uVar12;
            pcVar33[8] = cVar19;
          }
          else {
            puVar6[8] = *(undefined4 *)
                         (iVar18 + (iVar11 * (uint)*pbVar30 + *(int *)(*piVar22 + iVar5) + 3) * 4);
            pcVar33[8] = *(char *)(iVar2 + iVar5 + 1 + (*pbVar30 & 0xfffffffe));
          }
        }
        else {
          puVar25 = (undefined8 *)(iVar18 + (*(int *)(*piVar22 + iVar14) + iVar11 * 3) * 4);
          *(undefined8 *)(puVar6 + 1) = *puVar25;
          *(undefined8 *)(puVar6 + 3) = puVar25[1];
          cVar1 = *(char *)(iVar2 + iVar14 + 2);
          pcVar33[2] = cVar1;
          pcVar33[1] = cVar1;
          cVar1 = *(char *)(iVar2 + iVar14 + 3);
          pcVar33[4] = cVar1;
          pcVar33[3] = cVar1;
          if (uVar12 == 0) goto LAB_00119c72;
LAB_0011a1f8:
          if ((uVar9 & uVar34) == 0) {
            puVar6[8] = 0;
            puVar6[0x10] = 0;
            pcVar33[0x10] = cVar19;
            pcVar33[8] = cVar19;
          }
          else {
            iVar26 = iVar2 + iVar5 + 1;
            iVar23 = *(int *)(*piVar22 + iVar5) + 3;
            puVar6[8] = *(undefined4 *)(iVar18 + (iVar11 * (uint)*pbVar30 + iVar23) * 4);
            puVar6[0x10] = *(undefined4 *)(iVar18 + (iVar11 * (uint)pbVar30[1] + iVar23) * 4);
            pcVar33[8] = *(char *)(iVar26 + (*pbVar30 & 0xfffffffe));
            pcVar33[0x10] = *(char *)(iVar26 + (pbVar30[1] & 0xfffffffe));
          }
          if ((uVar10 & uVar34) == 0) {
            puVar6[0x18] = uVar10 & uVar34;
            puVar6[0x20] = uVar10 & uVar34;
            pcVar33[0x20] = cVar31;
            pcVar33[0x18] = cVar31;
          }
          else {
            iVar26 = iVar2 + iVar3 * 4 + 1;
            iVar23 = *(int *)(*piVar22 + iVar3 * 4) + 3;
            puVar6[0x18] = *(undefined4 *)(iVar18 + (iVar11 * (uint)pbVar30[2] + iVar23) * 4);
            puVar6[0x20] = *(undefined4 *)(iVar18 + (iVar11 * (uint)pbVar30[3] + iVar23) * 4);
            pcVar33[0x18] = *(char *)(iVar26 + (pbVar30[2] & 0xfffffffe));
            pcVar33[0x20] = *(char *)(iVar26 + (pbVar30[3] & 0xfffffffe));
          }
        }
        if ((uVar34 & uVar24) == 0) {
          puVar6[5] = 0;
          pcVar33[5] = cVar32;
LAB_0011a17e:
          if ((uVar34 & uVar16) == 0) {
            *puVar6 = 0;
            *pcVar33 = cVar7;
            goto LAB_00119ce0;
          }
          uVar17 = *(uint *)(param_1 + 0xf0c);
          *puVar6 = *(undefined4 *)
                     (iVar18 + ((uVar17 & iVar11 * 2) + iVar11 + *(int *)(*piVar22 + iVar29) + 3) *
                               4);
          *pcVar33 = *(char *)(iVar2 + iVar29 + 1 + (uVar17 & 2));
          if (uVar13 == 0) goto LAB_0011a1c2;
LAB_00119ce8:
          if (*(int *)(&DAT_0002afc0 + param_1) != 0) goto LAB_00119cf2;
        }
        else {
          puVar6[5] = *(undefined4 *)(iVar18 + (*(int *)(*piVar22 + iVar27) + iVar11 * 3) * 4);
          cVar1 = *(char *)(iVar2 + iVar27 + 2);
          pcVar33[5] = cVar1;
          if ((pcVar33[3] < '\0') || (cVar1 < '\0')) goto LAB_0011a17e;
LAB_00119ce0:
          if (uVar13 != 0) goto LAB_00119ce8;
LAB_0011a1c2:
          pcVar33[0x1b] = -2;
          pcVar33[0xb] = -2;
          puVar6[0xb] = uVar13;
          puVar6[0x1b] = uVar13;
          if (*(int *)(&DAT_0002afc0 + param_1) == 0) {
            uVar17 = *(uint *)(&DAT_00030704 + param_1);
            goto LAB_00119ea2;
          }
LAB_00119cf2:
          if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
            if (((uVar16 & 0x80) != 0) && (-1 < *pcVar33)) {
              *pcVar33 = *pcVar33 >> 1;
              *(short *)((int)puVar6 + 2) = *(short *)((int)puVar6 + 2) << 1;
              *(char *)(iVar28 + 0x66967) = *(char *)(iVar28 + 0x66967) << 1;
            }
            if ((uVar20 & 0x80) != 0) {
              if (-1 < pcVar33[1]) {
                pcVar33[1] = pcVar33[1] >> 1;
                *(short *)((int)puVar6 + 6) = *(short *)((int)puVar6 + 6) << 1;
                *(char *)(iVar28 + 0x66969) = *(char *)(iVar28 + 0x66969) << 1;
              }
              if (-1 < pcVar33[2]) {
                pcVar33[2] = pcVar33[2] >> 1;
                *(short *)((int)puVar6 + 10) = *(short *)((int)puVar6 + 10) << 1;
                *(char *)(iVar28 + 0x6696b) = *(char *)(iVar28 + 0x6696b) << 1;
              }
              if (-1 < pcVar33[3]) {
                pcVar33[3] = pcVar33[3] >> 1;
                *(short *)((int)puVar6 + 0xe) = *(short *)((int)puVar6 + 0xe) << 1;
                *(char *)(iVar28 + 0x6696d) = *(char *)(iVar28 + 0x6696d) << 1;
              }
              if (-1 < pcVar33[4]) {
                pcVar33[4] = pcVar33[4] >> 1;
                *(short *)((int)puVar6 + 0x12) = *(short *)((int)puVar6 + 0x12) << 1;
                *(char *)(iVar28 + 0x6696f) = *(char *)(iVar28 + 0x6696f) << 1;
              }
            }
            if (((uVar24 & 0x80) != 0) && (-1 < pcVar33[5])) {
              pcVar33[5] = pcVar33[5] >> 1;
              *(short *)((int)puVar6 + 0x16) = *(short *)((int)puVar6 + 0x16) << 1;
              *(char *)(iVar28 + 0x66971) = *(char *)(iVar28 + 0x66971) << 1;
            }
            if ((uVar9 & 0x80) != 0) {
              if (-1 < pcVar33[8]) {
                pcVar33[8] = pcVar33[8] >> 1;
                *(short *)((int)puVar6 + 0x22) = *(short *)((int)puVar6 + 0x22) << 1;
                *(char *)(iVar28 + 0x66977) = *(char *)(iVar28 + 0x66977) << 1;
              }
              if (-1 < pcVar33[0x10]) {
                pcVar33[0x10] = pcVar33[0x10] >> 1;
                *(short *)((int)puVar6 + 0x42) = *(short *)((int)puVar6 + 0x42) << 1;
                *(char *)(iVar28 + 0x66987) = *(char *)(iVar28 + 0x66987) << 1;
              }
            }
            if ((uVar10 & 0x80) != 0) {
              if (-1 < pcVar33[0x18]) {
                pcVar33[0x18] = pcVar33[0x18] >> 1;
                *(short *)((int)puVar6 + 0x62) = *(short *)((int)puVar6 + 0x62) << 1;
                *(char *)(iVar28 + 0x66997) = *(char *)(iVar28 + 0x66997) << 1;
              }
              if (-1 < pcVar33[0x20]) {
                pcVar33[0x20] = pcVar33[0x20] >> 1;
                *(short *)((int)puVar6 + 0x82) = *(short *)((int)puVar6 + 0x82) << 1;
                *(char *)(iVar28 + 0x669a7) = *(char *)(iVar28 + 0x669a7) << 1;
              }
            }
          }
          else {
            if (((uVar16 & 0x80) == 0) && (-1 < *pcVar33)) {
              *pcVar33 = (char)((int)*pcVar33 << 1);
              *(short *)((int)puVar6 + 2) = *(short *)((int)puVar6 + 2) / 2;
              *(byte *)(iVar28 + 0x66967) = *(byte *)(iVar28 + 0x66967) >> 1;
            }
            if ((uVar20 & 0x80) == 0) {
              if (-1 < pcVar33[1]) {
                pcVar33[1] = (char)((int)pcVar33[1] << 1);
                *(short *)((int)puVar6 + 6) = *(short *)((int)puVar6 + 6) / 2;
                *(byte *)(iVar28 + 0x66969) = *(byte *)(iVar28 + 0x66969) >> 1;
              }
              if (-1 < pcVar33[2]) {
                pcVar33[2] = (char)((int)pcVar33[2] << 1);
                *(short *)((int)puVar6 + 10) = *(short *)((int)puVar6 + 10) / 2;
                *(byte *)(iVar28 + 0x6696b) = *(byte *)(iVar28 + 0x6696b) >> 1;
              }
              if (-1 < pcVar33[3]) {
                pcVar33[3] = (char)((int)pcVar33[3] << 1);
                *(short *)((int)puVar6 + 0xe) = *(short *)((int)puVar6 + 0xe) / 2;
                *(byte *)(iVar28 + 0x6696d) = *(byte *)(iVar28 + 0x6696d) >> 1;
              }
              if (-1 < pcVar33[4]) {
                pcVar33[4] = (char)((int)pcVar33[4] << 1);
                *(short *)((int)puVar6 + 0x12) = *(short *)((int)puVar6 + 0x12) / 2;
                *(byte *)(iVar28 + 0x6696f) = *(byte *)(iVar28 + 0x6696f) >> 1;
              }
            }
            if (((uVar24 & 0x80) == 0) && (-1 < pcVar33[5])) {
              pcVar33[5] = (char)((int)pcVar33[5] << 1);
              *(short *)((int)puVar6 + 0x16) = *(short *)((int)puVar6 + 0x16) / 2;
              *(byte *)(iVar28 + 0x66971) = *(byte *)(iVar28 + 0x66971) >> 1;
            }
            if ((uVar9 & 0x80) == 0) {
              if (-1 < pcVar33[8]) {
                pcVar33[8] = (char)((int)pcVar33[8] << 1);
                *(short *)((int)puVar6 + 0x22) = *(short *)((int)puVar6 + 0x22) / 2;
                *(byte *)(iVar28 + 0x66977) = *(byte *)(iVar28 + 0x66977) >> 1;
              }
              if (-1 < pcVar33[0x10]) {
                pcVar33[0x10] = (char)((int)pcVar33[0x10] << 1);
                *(short *)((int)puVar6 + 0x42) = *(short *)((int)puVar6 + 0x42) / 2;
                *(byte *)(iVar28 + 0x66987) = *(byte *)(iVar28 + 0x66987) >> 1;
              }
            }
            if ((uVar10 & 0x80) == 0) {
              if (-1 < pcVar33[0x18]) {
                pcVar33[0x18] = (char)((int)pcVar33[0x18] << 1);
                *(short *)((int)puVar6 + 0x62) = *(short *)((int)puVar6 + 0x62) / 2;
                *(byte *)(iVar28 + 0x66997) = *(byte *)(iVar28 + 0x66997) >> 1;
              }
              if (-1 < pcVar33[0x20]) {
                pcVar33[0x20] = (char)((int)pcVar33[0x20] << 1);
                *(short *)((int)puVar6 + 0x82) = *(short *)((int)puVar6 + 0x82) / 2;
                *(byte *)(iVar28 + 0x669a7) = *(byte *)(iVar28 + 0x669a7) >> 1;
                uVar17 = *(uint *)(&DAT_00030704 + param_1);
                goto LAB_00119ea2;
              }
            }
          }
        }
        uVar17 = *(uint *)(&DAT_00030704 + param_1);
      }
LAB_00119ea2:
      uVar4 = uVar4 + 1;
      pcVar33 = pcVar33 + 0x28;
      puVar6 = puVar6 + 0x28;
      iVar28 = iVar28 + 0x50;
      piVar15 = piVar15 + 1;
    } while (uVar4 < uVar17);
  }
  *(int *)(param_1 + 0x1250) = -((int)(uVar20 << 7) >> 0x1f) - ((int)(uVar9 << 7) >> 0x1f);
  return;
}
