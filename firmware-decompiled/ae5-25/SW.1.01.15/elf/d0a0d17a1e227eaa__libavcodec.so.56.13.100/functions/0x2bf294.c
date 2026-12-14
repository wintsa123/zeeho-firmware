// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、SUB168、FUN_00340694、av_freep、av_mallocz，使用字符串 "invalid frame header "，并访问全局量 LAB_002bf572，根据条件分支处理。
// 名称：FUN_002bf294
// 地址：0x2bf294
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002bf294(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  byte *pbVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  int iVar11;
  char *pcVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  ushort *puVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  byte *pbVar23;
  uint uVar24;
  byte bVar25;
  bool bVar26;

  iVar17 = *(int *)(param_4 + 0x1c);
  iVar11 = *(int *)(param_4 + 0x18);
  iVar22 = *(int *)(param_1 + 0x3c);
  if ((iVar17 < 0x1c) || (*(int *)(iVar11 + 4) != 0x66706369)) {
    av_log(param_1,0x10,"invalid frame header\n");
    return -0x41444e49;
  }
  *(int *)(iVar22 + 0x58) = param_2;
  *(undefined4 *)(param_2 + 0x58) = 1;
  iVar17 = iVar17 + -8;
  *(undefined4 *)(param_2 + 0x54) = 1;
  iVar21 = iVar11 + 8;
  *(undefined4 *)(iVar22 + 0x174) = 1;
  uVar18 = (*(ushort *)(iVar11 + 8) & 0xff) << 8 | (uint)(*(ushort *)(iVar11 + 8) >> 8);
  if (iVar17 < (int)uVar18) {
    av_log(param_1,0x10,"error, wrong header size\n");
    return -0x41444e49;
  }
  if (1 < (ushort)(*(ushort *)(iVar11 + 10) << 8 | *(ushort *)(iVar11 + 10) >> 8)) {
    av_log(param_1,0x10,"unsupported version: %d\n");
    return -0x45574150;
  }
  uVar20 = (*(ushort *)(iVar11 + 0x10) & 0xff) << 8 | (uint)(*(ushort *)(iVar11 + 0x10) >> 8);
  uVar24 = (*(ushort *)(iVar11 + 0x12) & 0xff) << 8 | (uint)(*(ushort *)(iVar11 + 0x12) >> 8);
  if ((uVar20 != *(uint *)(param_1 + 0x78)) || (uVar24 != *(uint *)(param_1 + 0x7c))) {
    av_log(param_1,0x10,"picture resolution change: %dx%d -> %dx%d\n",*(uint *)(param_1 + 0x78),
           *(uint *)(param_1 + 0x7c),uVar20,uVar24);
    return -0x45574150;
  }
  uVar24 = (*(byte *)(iVar11 + 0x14) & 0xf) >> 2;
  *(uint *)(iVar22 + 0x5c) = uVar24;
  uVar20 = *(byte *)(iVar11 + 0x19) & 0xf;
  *(uint *)(iVar22 + 0x178) = uVar20;
  if (2 < uVar20) {
    av_log(param_1,0x10,"Invalid alpha mode %d\n");
    return -0x41444e49;
  }
  if (*(int *)(param_1 + 0x3c0) != 0) {
    uVar20 = 0;
    *(undefined4 *)(iVar22 + 0x178) = 0;
  }
  if (uVar24 == 0) {
    *(int *)(iVar22 + 0x170) = iVar22 + 0xf0;
    if (uVar20 == 0) goto LAB_002bf572;
LAB_002bf35c:
    if ((*(byte *)(iVar11 + 0x14) & 0xc0) == 0xc0) {
      uVar13 = 0x66;
    }
    else {
      uVar13 = 100;
    }
    *(undefined4 *)(param_1 + 0x8c) = uVar13;
    bVar25 = *(byte *)(iVar11 + 0x1b);
    if ((bVar25 & 2) == 0) goto LAB_002bf594;
LAB_002bf37e:
    if (iVar17 < 0x54) goto LAB_002bf722;
    pbVar23 = (byte *)(iVar22 + 0x13);
    do {
      pbVar3 = pbVar23 + 1;
      pbVar23[0x4d] = *(byte *)(iVar11 + 0x1c + (uint)*pbVar3);
      pbVar23 = pbVar3;
    } while ((byte *)(iVar22 + 0x53) != pbVar3);
    iVar11 = iVar11 + 0x5c;
  }
  else {
    *(int *)(iVar22 + 0x170) = iVar22 + 0x130;
    *(undefined4 *)(param_2 + 0x128) = 1;
    *(uint *)(param_2 + 300) = (uint)(uVar24 == 1);
    if (uVar20 != 0) goto LAB_002bf35c;
LAB_002bf572:
    if ((*(byte *)(iVar11 + 0x14) & 0xc0) == 0xc0) {
      uVar13 = 0x4e;
    }
    else {
      uVar13 = 0x4a;
    }
    *(undefined4 *)(param_1 + 0x8c) = uVar13;
    bVar25 = *(byte *)(iVar11 + 0x1b);
    if ((bVar25 & 2) != 0) goto LAB_002bf37e;
LAB_002bf594:
    iVar11 = iVar11 + 0x1c;
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x404040404040404;
    auVar1 = auVar1 << 0x40 | auVar1;
    uVar13 = *(undefined4 *)auVar1;
    uVar5 = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
    uVar6 = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
    uVar7 = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
    *(undefined4 *)(iVar22 + 0x60) = uVar13;
    *(undefined4 *)(iVar22 + 100) = uVar5;
    *(undefined4 *)(iVar22 + 0x68) = uVar6;
    *(undefined4 *)(iVar22 + 0x6c) = uVar7;
    *(undefined4 *)(iVar22 + 0x70) = uVar13;
    *(undefined4 *)(iVar22 + 0x74) = uVar5;
    *(undefined4 *)(iVar22 + 0x78) = uVar6;
    *(undefined4 *)(iVar22 + 0x7c) = uVar7;
    *(undefined4 *)(iVar22 + 0x80) = uVar13;
    *(undefined4 *)(iVar22 + 0x84) = uVar5;
    *(undefined4 *)(iVar22 + 0x88) = uVar6;
    *(undefined4 *)(iVar22 + 0x8c) = uVar7;
    *(undefined4 *)(iVar22 + 0x90) = uVar13;
    *(undefined4 *)(iVar22 + 0x94) = uVar5;
    *(undefined4 *)(iVar22 + 0x98) = uVar6;
    *(undefined4 *)(iVar22 + 0x9c) = uVar7;
  }
  if ((bVar25 & 1) == 0) {
    auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar2._0_8_ = 0x404040404040404;
    auVar2 = auVar2 << 0x40 | auVar2;
    uVar13 = *(undefined4 *)auVar2;
    uVar5 = *(undefined4 *)(auVar2 + (undefined1  [16])0x4);
    uVar6 = *(undefined4 *)(auVar2 + (undefined1  [16])0x8);
    uVar7 = *(undefined4 *)(auVar2 + (undefined1  [16])0xc);
    *(undefined4 *)(iVar22 + 0xa0) = uVar13;
    *(undefined4 *)(iVar22 + 0xa4) = uVar5;
    *(undefined4 *)(iVar22 + 0xa8) = uVar6;
    *(undefined4 *)(iVar22 + 0xac) = uVar7;
    *(undefined4 *)(iVar22 + 0xb0) = uVar13;
    *(undefined4 *)(iVar22 + 0xb4) = uVar5;
    *(undefined4 *)(iVar22 + 0xb8) = uVar6;
    *(undefined4 *)(iVar22 + 0xbc) = uVar7;
    *(undefined4 *)(iVar22 + 0xc0) = uVar13;
    *(undefined4 *)(iVar22 + 0xc4) = uVar5;
    *(undefined4 *)(iVar22 + 200) = uVar6;
    *(undefined4 *)(iVar22 + 0xcc) = uVar7;
    *(undefined4 *)(iVar22 + 0xd0) = uVar13;
    *(undefined4 *)(iVar22 + 0xd4) = uVar5;
    *(undefined4 *)(iVar22 + 0xd8) = uVar6;
    *(undefined4 *)(iVar22 + 0xdc) = uVar7;
  }
  else {
    if ((iVar21 + iVar17) - iVar11 < 0x40) {
LAB_002bf722:
      av_log(param_1,0x10,"Header truncated\n");
      return -0x41444e49;
    }
    pbVar23 = (byte *)(iVar22 + 0x13);
    do {
      pbVar3 = pbVar23 + 1;
      pbVar23[0x8d] = *(byte *)(iVar11 + (uint)*pbVar3);
      pbVar23 = pbVar3;
    } while ((byte *)(iVar22 + 0x53) != pbVar3);
  }
  iVar11 = FUN_00340694(param_1,param_2,0);
  if (-1 < iVar11) {
    uVar24 = iVar17 - uVar18;
    iVar11 = *(int *)(param_1 + 0x3c);
    pbVar23 = (byte *)(iVar21 + uVar18);
    uVar20 = (uint)(*(byte *)(iVar21 + uVar18) >> 3);
    if ((int)uVar20 <= (int)uVar24 && 0x3f < *(byte *)(iVar21 + uVar18)) {
      do {
        uVar18 = *(uint *)(pbVar23 + 1);
        uVar18 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                 uVar18 >> 0x18;
        if (uVar24 < uVar18) {
          pcVar12 = "error, wrong picture data size\n";
          goto LAB_002bf658;
        }
        bVar25 = pbVar23[7];
        uVar14 = bVar25 & 0xf;
        uVar15 = uVar14;
        if ((bVar25 & 0xf) != 0) {
          uVar15 = 1;
        }
        if (0x3f < bVar25) {
          uVar15 = uVar15 | 1;
        }
        if (uVar15 != 0) {
          iVar11 = 1 << uVar14;
          iVar17 = 1 << (bVar25 >> 4);
          pcVar12 = "unsupported slice resolution: %dx%d\n";
LAB_002bf6d8:
          av_log(param_1,0x10,pcVar12,iVar17,iVar11);
          iVar11 = -0x41444e49;
          goto LAB_002bf668;
        }
        *(int *)(iVar11 + 0xe8) = *(int *)(param_1 + 0x78) + 0xf >> 4;
        if (*(int *)(iVar11 + 0x5c) == 0) {
          iVar17 = *(int *)(param_1 + 0x7c) + 0xf >> 4;
        }
        else {
          iVar17 = *(int *)(param_1 + 0x7c) + 0x1f >> 5;
        }
        *(int *)(iVar11 + 0xec) = iVar17;
        uVar15 = (*(ushort *)(pbVar23 + 5) & 0xff) << 8 | (uint)(*(ushort *)(pbVar23 + 5) >> 8);
        if ((uVar15 != *(uint *)(iVar11 + 0xe4)) ||
           (puVar8 = *(undefined4 **)(iVar11 + 0xe0), puVar8 == (undefined4 *)0x0)) {
          av_freep(iVar11 + 0xe0);
          puVar8 = (undefined4 *)av_mallocz(uVar15 * 0x18);
          *(undefined4 **)(iVar11 + 0xe0) = puVar8;
          if (puVar8 == (undefined4 *)0x0) {
            iVar11 = -0xc;
            goto LAB_002bf668;
          }
          *(uint *)(iVar11 + 0xe4) = uVar15;
        }
        if (uVar15 == 0) {
          iVar11 = -0x16;
          goto LAB_002bf668;
        }
        if ((int)uVar24 < (int)(uVar15 * 2 + uVar20)) {
          pcVar12 = "error, wrong slice count\n";
          goto LAB_002bf658;
        }
        puVar16 = (ushort *)(pbVar23 + uVar20);
        uVar14 = 1 << (bVar25 >> 4);
        iVar21 = *(int *)(iVar11 + 0xe8);
        iVar17 = 0;
        puVar9 = puVar16 + uVar15;
        iVar19 = 0;
        puVar10 = puVar9;
        uVar20 = uVar14;
        do {
          *puVar8 = puVar10;
          uVar4 = *puVar16 << 8 | *puVar16 >> 8;
          puVar10 = (ushort *)((int)puVar10 + (uint)uVar4);
          for (; (uint)(iVar21 - iVar19) < uVar20; uVar20 = (int)uVar20 >> 1) {
          }
          puVar8[1] = iVar19;
          puVar8[2] = iVar17;
          puVar8[3] = uVar20;
          puVar8[4] = (uint)uVar4;
          if (uVar4 < 6) {
            pcVar12 = "error, wrong slice data size\n";
            goto LAB_002bf658;
          }
          iVar19 = iVar19 + uVar20;
          if (iVar19 == iVar21) {
            iVar17 = iVar17 + 1;
            iVar19 = 0;
            uVar20 = uVar14;
          }
          if (pbVar23 + uVar24 < puVar10) {
            pcVar12 = "error, slice out of bounds\n";
            goto LAB_002bf658;
          }
          puVar16 = puVar16 + 1;
          puVar8 = puVar8 + 6;
        } while (puVar16 != puVar9);
        if (iVar19 != 0) {
          iVar11 = *(int *)(iVar11 + 0xec);
LAB_002bf6d0:
          pcVar12 = "error wrong mb count y %d h %d\n";
          goto LAB_002bf6d8;
        }
        iVar11 = *(int *)(iVar11 + 0xec);
        if (iVar11 != iVar17) goto LAB_002bf6d0;
        iVar11 = *(int *)(param_1 + 0x3c);
        (**(code **)(param_1 + 0x33c))(param_1,&LAB_002c05c4_1,0,0,*(undefined4 *)(iVar11 + 0xe4));
        if (0 < *(int *)(iVar11 + 0xe4)) {
          iVar21 = *(int *)(iVar11 + 0xe0);
          iVar17 = 0;
          do {
            iVar19 = *(int *)(iVar21 + 0x14);
            iVar17 = iVar17 + 1;
            iVar21 = iVar21 + 0x18;
            if (iVar19 < 0) {
              av_log(param_1,0x10,"error decoding picture\n");
              return iVar19;
            }
          } while (*(int *)(iVar11 + 0xe4) != iVar17);
        }
        uVar24 = uVar24 - uVar18;
        pbVar23 = pbVar23 + uVar18;
        bVar26 = *(int *)(iVar22 + 0x5c) == 0;
        uVar18 = 0;
        if (!bVar26) {
          uVar18 = uVar24;
        }
        if (((bVar26 || uVar24 == 0) || (int)uVar18 < 0) || (*(int *)(iVar22 + 0x174) == 0)) {
          *param_3 = 1;
          return *(int *)(param_4 + 0x1c);
        }
        *(undefined4 *)(iVar22 + 0x174) = 0;
        iVar11 = *(int *)(param_1 + 0x3c);
        uVar20 = (uint)(*pbVar23 >> 3);
      } while (0x3f < *pbVar23 && (int)uVar20 <= (int)uVar24);
    }
    pcVar12 = "error, wrong picture header size\n";
LAB_002bf658:
    av_log(param_1,0x10,pcVar12);
    iVar11 = -0x41444e49;
LAB_002bf668:
    av_log(param_1,0x10,"error decoding picture header\n");
  }
  return iVar11;
}
