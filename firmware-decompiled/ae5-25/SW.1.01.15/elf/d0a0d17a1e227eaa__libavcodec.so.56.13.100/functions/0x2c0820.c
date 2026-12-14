// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、FUN_0003a480、SUB168、FUN_00340694、av_freep，使用字符串 "invalid frame "，并访问全局量 LAB_002c0c50，根据条件分支处理。
// 名称：FUN_002c0820
// 地址：0x2c0820
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002c0820(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  ushort *puVar12;
  ushort *puVar13;
  int iVar14;
  int iVar15;
  uint *__s2;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  uint uVar21;
  ushort *puVar22;
  ushort *puVar23;
  int iVar24;
  uint *puVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  byte *pbVar30;
  int iVar31;
  uint uVar32;
  int local_40;

  puVar25 = *(uint **)(param_4 + 0x18);
  uVar27 = *(uint *)(param_4 + 0x1c);
  iVar24 = *(int *)(param_1 + 0x3c);
  *(int *)(iVar24 + 0x48) = param_2;
  *(undefined4 *)(param_2 + 0x58) = 1;
  *(undefined4 *)(param_2 + 0x54) = 1;
  if ((((int)uVar27 < 0x1c) ||
      (uVar21 = *puVar25,
      uVar27 < (uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
               uVar21 >> 0x18))) || (puVar25[1] != 0x66706369)) {
    av_log(param_1,0x10,"invalid frame\n");
    return 0xbebbb1b7;
  }
  uVar21 = ((ushort)puVar25[2] & 0xff) << 8 | (uint)(ushort)((ushort)puVar25[2] >> 8);
  if ((int)(uVar27 - 8) < (int)uVar21) {
    av_log(param_1,0x10,"frame data too small\n");
    return 0xbebbb1b7;
  }
  if (1 < (ushort)(*(ushort *)((int)puVar25 + 10) << 8 | *(ushort *)((int)puVar25 + 10) >> 8)) {
    av_log(param_1,0x10,"unsupported header version: %d\n");
    return 0xbebbb1b7;
  }
  uVar10 = ((ushort)puVar25[4] & 0xff) << 8 | (uint)(ushort)((ushort)puVar25[4] >> 8);
  uVar32 = (*(ushort *)((int)puVar25 + 0x12) & 0xff) << 8 |
           (uint)(*(ushort *)((int)puVar25 + 0x12) >> 8);
  if ((uVar10 != *(uint *)(param_1 + 0x78)) || (uVar32 != *(uint *)(param_1 + 0x7c))) {
    av_log(param_1,0x10,"picture dimension changed: old: %d x %d, new: %d x %d\n",
           *(uint *)(param_1 + 0x78),*(uint *)(param_1 + 0x7c),uVar10,uVar32);
    return 0xbebbb1b7;
  }
  uVar10 = ((byte)puVar25[5] & 0xf) >> 2;
  *(uint *)(iVar24 + 0xd4) = uVar10;
  if (uVar10 == 3) {
    av_log(param_1,0x10,"unsupported frame type: %d\n");
    return 0xbebbb1b7;
  }
  uVar32 = (uint)(byte)((byte)puVar25[5] >> 6);
  *(uint *)(iVar24 + 0x16c) = uVar32;
  *(uint *)(iVar24 + 0x170) = uVar32 + 2;
  *(int *)(iVar24 + 0x174) = (1 << uVar32) >> 1;
  bVar3 = *(byte *)((int)puVar25 + 0x19);
  uVar18 = bVar3 & 0xf;
  *(uint *)(iVar24 + 400) = uVar18;
  if (2 < uVar18) {
    av_log(param_1,0x10,"Invalid alpha mode %d\n",uVar18);
    return 0xbebbb1b7;
  }
  if (*(int *)(param_1 + 0x3c0) == 0) {
    if (uVar32 == 2) {
      if ((bVar3 & 0xf) == 0) {
        uVar19 = 0x4a;
      }
      else {
        uVar19 = 100;
      }
    }
    else {
      if (uVar32 != 3) goto LAB_002c0c50;
      if ((bVar3 & 0xf) == 0) {
        uVar19 = 0x4e;
      }
      else {
        uVar19 = 0x66;
      }
    }
  }
  else {
    *(undefined4 *)(iVar24 + 400) = 0;
    if (uVar32 == 2) {
      uVar19 = 0x4a;
    }
    else {
      if (uVar32 != 3) {
LAB_002c0c50:
        av_log(param_1,0x10,"unsupported picture format: %d\n",*(undefined4 *)(iVar24 + 0xd8));
        return 0xbebbb1b7;
      }
      uVar19 = 0x4e;
    }
  }
  *(undefined4 *)(param_1 + 0x8c) = uVar19;
  uVar32 = *(uint *)(iVar24 + 0xd0);
  if (uVar10 != uVar32) {
    if (uVar10 == 0) {
      FUN_0003a480(iVar24 + 4,iVar24 + 0x4c,&DAT_004e9ddc);
    }
    else {
      FUN_0003a480(iVar24 + 4,iVar24 + 0x4c,&DAT_004e9d9c);
    }
    uVar32 = *(uint *)(iVar24 + 0xd4);
    param_2 = *(int *)(iVar24 + 0x48);
    *(uint *)(iVar24 + 0xd0) = uVar32;
  }
  if (uVar32 == 0) {
    *(undefined4 *)(param_2 + 0x128) = 0;
  }
  else {
    *(uint *)(param_2 + 300) = uVar32 & 1;
    *(undefined4 *)(param_2 + 0x128) = 1;
  }
  __s2 = puVar25 + 7;
  *(uint *)(param_1 + 0x180) = (uint)*(byte *)((int)puVar25 + 0x16);
  *(uint *)(param_1 + 0x184) = (uint)*(byte *)((int)puVar25 + 0x17);
  *(uint *)(param_1 + 0x188) = (uint)(byte)puVar25[6];
  *(undefined4 *)(iVar24 + 0x15c) = 0;
  bVar3 = *(byte *)((int)puVar25 + 0x1b);
  if ((bVar3 & 2) == 0) {
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x404040404040404;
    auVar1 = auVar1 << 0x40 | auVar1;
    uVar19 = *(undefined4 *)auVar1;
    uVar4 = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
    uVar5 = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
    uVar6 = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
    *(undefined4 *)(iVar24 + 0xdc) = uVar19;
    *(undefined4 *)(iVar24 + 0xe0) = uVar4;
    *(undefined4 *)(iVar24 + 0xe4) = uVar5;
    *(undefined4 *)(iVar24 + 0xe8) = uVar6;
    *(undefined4 *)(iVar24 + 0xec) = uVar19;
    *(undefined4 *)(iVar24 + 0xf0) = uVar4;
    *(undefined4 *)(iVar24 + 0xf4) = uVar5;
    *(undefined4 *)(iVar24 + 0xf8) = uVar6;
    *(undefined4 *)(iVar24 + 0xfc) = uVar19;
    *(undefined4 *)(iVar24 + 0x100) = uVar4;
    *(undefined4 *)(iVar24 + 0x104) = uVar5;
    *(undefined4 *)(iVar24 + 0x108) = uVar6;
    *(undefined4 *)(iVar24 + 0x10c) = uVar19;
    *(undefined4 *)(iVar24 + 0x110) = uVar4;
    *(undefined4 *)(iVar24 + 0x114) = uVar5;
    *(undefined4 *)(iVar24 + 0x118) = uVar6;
    *(undefined4 *)(iVar24 + 0x15c) = 1;
    if ((bVar3 & 1) != 0) goto LAB_002c09a6;
LAB_002c0cec:
    auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar2._0_8_ = 0x404040404040404;
    auVar2 = auVar2 << 0x40 | auVar2;
    uVar19 = *(undefined4 *)auVar2;
    uVar4 = *(undefined4 *)(auVar2 + (undefined1  [16])0x4);
    uVar5 = *(undefined4 *)(auVar2 + (undefined1  [16])0x8);
    uVar6 = *(undefined4 *)(auVar2 + (undefined1  [16])0xc);
    *(undefined4 *)(iVar24 + 0x11c) = uVar19;
    *(undefined4 *)(iVar24 + 0x120) = uVar4;
    *(undefined4 *)(iVar24 + 0x124) = uVar5;
    *(undefined4 *)(iVar24 + 0x128) = uVar6;
    *(undefined4 *)(iVar24 + 300) = uVar19;
    *(undefined4 *)(iVar24 + 0x130) = uVar4;
    *(undefined4 *)(iVar24 + 0x134) = uVar5;
    *(undefined4 *)(iVar24 + 0x138) = uVar6;
    *(undefined4 *)(iVar24 + 0x13c) = uVar19;
    *(undefined4 *)(iVar24 + 0x140) = uVar4;
    *(undefined4 *)(iVar24 + 0x144) = uVar5;
    *(undefined4 *)(iVar24 + 0x148) = uVar6;
    *(undefined4 *)(iVar24 + 0x14c) = uVar19;
    *(undefined4 *)(iVar24 + 0x150) = uVar4;
    *(undefined4 *)(iVar24 + 0x154) = uVar5;
    *(undefined4 *)(iVar24 + 0x158) = uVar6;
    *(undefined4 *)(iVar24 + 0x15c) = 1;
LAB_002c09c8:
    iVar31 = (uVar27 - 8) - uVar21;
    iVar7 = FUN_00340694(param_1,param_2,0);
    pbVar30 = (byte *)((int)puVar25 + uVar21 + 8);
    if (iVar7 < 0) {
      return 0xffffffff;
    }
    iVar7 = *(int *)(*(int *)(iVar24 + 0x48) + 0x128);
    if (iVar7 == -1) {
LAB_002c0c2c:
      *(undefined4 *)(iVar24 + 0x48) = 0;
      *param_3 = 1;
      return *(undefined4 *)(param_4 + 0x1c);
    }
    if ((0 < iVar31) &&
       (bVar3 = *(byte *)((int)puVar25 + uVar21 + 8), uVar27 = (uint)(bVar3 >> 3),
       0x3f < bVar3 && (int)uVar27 <= iVar31)) {
      local_40 = 0;
      do {
        uVar21 = *(uint *)(pbVar30 + 1);
        uVar21 = uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                 uVar21 >> 0x18;
        if (iVar31 < (int)uVar21) {
          av_log(param_1,0x10,"picture data too small\n");
          return 0xbebbb1b7;
        }
        bVar3 = pbVar30[7];
        uVar18 = bVar3 & 0xf;
        uVar32 = (uint)(bVar3 >> 4);
        uVar10 = uVar18;
        if ((bVar3 & 0xf) != 0) {
          uVar10 = 1;
        }
        if (0x3f < bVar3) {
          uVar10 = uVar10 | 1;
        }
        if (uVar10 != 0) {
          av_log(param_1,0x10,"unsupported slice dimension: %d x %d\n",1 << uVar32,1 << uVar18);
          return 0xbebbb1b7;
        }
        iVar11 = *(int *)(param_1 + 0x7c);
        uVar10 = *(int *)(param_1 + 0x78) + 0xf >> 4;
        uVar18 = (1 << uVar32) - 1U & uVar10;
        *(uint *)(iVar24 + 0x180) = uVar32;
        *(undefined4 *)(iVar24 + 0x184) = 0;
        iVar7 = iVar11 + (1 << (iVar7 + 4U & 0xff)) + -1 >> (iVar7 + 4U & 0xff);
        *(uint *)(iVar24 + 0x188) = uVar10;
        *(int *)(iVar24 + 0x18c) = iVar7;
        uVar10 = iVar7 * (((((int)uVar10 >> uVar32) + (uVar18 & 1)) -
                          ((int)(uVar18 << 0x1e) >> 0x1f)) + ((int)uVar18 >> 2));
        if (uVar10 != ((*(ushort *)(pbVar30 + 5) & 0xff) << 8 |
                      (uint)(*(ushort *)(pbVar30 + 5) >> 8))) {
          av_log(param_1,0x10,"invalid number of slices\n");
          return 0xbebbb1b7;
        }
        if (uVar10 != *(uint *)(iVar24 + 0x160)) {
          av_freep(iVar24 + 0x164);
          iVar7 = av_malloc(uVar10 * 0x1120 + 0x1120);
          *(int *)(iVar24 + 0x164) = iVar7;
          if (iVar7 == 0) {
            return 0xbebbb1b7;
          }
          *(uint *)(iVar24 + 0x160) = uVar10;
        }
        if (iVar31 < (int)(uVar10 * 2 + uVar27)) {
          av_log(param_1,0x10,"slice table too small\n");
          return 0xbebbb1b7;
        }
        puVar20 = *(undefined4 **)(iVar24 + 0x164);
        puVar13 = (ushort *)((int)(pbVar30 + uVar27) + uVar10 * 2);
        if (uVar10 == 0) {
          puVar8 = puVar20;
        }
        else {
          puVar8 = puVar20 + 5;
          puVar12 = puVar13;
          puVar22 = (ushort *)(pbVar30 + uVar27);
          do {
            puVar8[-5] = puVar12;
            *puVar8 = 0;
            puVar8 = puVar8 + 0x448;
            puVar23 = puVar22 + 1;
            puVar12 = (ushort *)((int)puVar12 + ((*puVar22 & 0xff) << 8 | (uint)(*puVar22 >> 8)));
            puVar22 = puVar23;
          } while (puVar23 != puVar13);
          puVar13 = puVar12;
          puVar8 = puVar20 + uVar10 * 0x448;
        }
        iVar7 = 0;
        *puVar8 = puVar13;
        puVar8[5] = 0;
        if (pbVar30 + iVar31 < puVar13) {
          av_log(param_1,0x10,"out of slice data\n");
          return 0xbebbb1b7;
        }
        if ((int)uVar21 < 0) {
          return 0xbebbb1b7;
        }
        iVar11 = *(int *)(iVar24 + 0x18c);
        *(int *)(iVar24 + 0x168) = local_40;
        if (0 < iVar11) {
          iVar29 = *(int *)(iVar24 + 0x188);
          iVar28 = 0;
          iVar14 = 1 << (*(uint *)(iVar24 + 0x180) & 0xff);
          do {
            if (0 < iVar29 && iVar14 != 0) {
              iVar26 = 0;
              puVar8 = puVar20 + iVar7 * 0x448;
              iVar15 = iVar14;
              do {
                for (; iVar29 - iVar26 < iVar15; iVar15 = iVar15 >> 1) {
                }
                puVar8[2] = iVar26;
                iVar26 = iVar26 + iVar15;
                puVar8[1] = iVar7;
                puVar8[3] = iVar28;
                puVar8[4] = iVar15;
                iVar7 = iVar7 + 1;
                puVar8 = puVar8 + 0x448;
              } while (iVar26 < iVar29);
            }
            iVar28 = iVar28 + 1;
          } while (iVar28 != iVar11);
        }
        iVar7 = (**(code **)(param_1 + 0x338))(param_1,&LAB_002c16ec_1,puVar20,0,iVar7,0x1120);
        if (iVar7 != 0) {
          return 0xffffffff;
        }
        pbVar30 = pbVar30 + uVar21;
        iVar31 = iVar31 - uVar21;
        iVar7 = *(int *)(*(int *)(iVar24 + 0x48) + 0x128);
        local_40 = local_40 + 1;
        if (iVar7 - local_40 == -1) goto LAB_002c0c2c;
      } while ((0 < iVar31) &&
              (uVar27 = (uint)(*pbVar30 >> 3), 0x3f < *pbVar30 && (int)uVar27 <= iVar31));
    }
    av_log(param_1,0x10,"picture header too small\n");
  }
  else {
    if (0x53 < uVar21) {
      iVar7 = memcmp((uint *)(iVar24 + 0xdc),__s2,0x40);
      if (iVar7 != 0) {
        puVar9 = (uint *)(iVar24 + 0xdc);
        do {
          puVar16 = __s2 + 4;
          uVar18 = __s2[1];
          uVar32 = __s2[2];
          uVar10 = __s2[3];
          *puVar9 = *__s2;
          puVar9[1] = uVar18;
          puVar9[2] = uVar32;
          puVar9[3] = uVar10;
          puVar9 = puVar9 + 4;
          __s2 = puVar16;
        } while (puVar16 != puVar25 + 0x17);
        *(undefined4 *)(iVar24 + 0x15c) = 1;
      }
      __s2 = puVar25 + 0x17;
      if ((bVar3 & 1) == 0) goto LAB_002c0cec;
LAB_002c09a6:
      if ((int)__s2 - (int)(puVar25 + 2) < (int)(uVar21 - 0x3f)) {
        iVar7 = memcmp((uint *)(iVar24 + 0x11c),__s2,0x40);
        if (iVar7 != 0) {
          puVar9 = (uint *)(iVar24 + 0x11c);
          puVar16 = __s2;
          do {
            puVar17 = puVar16 + 4;
            uVar18 = puVar16[1];
            uVar10 = puVar16[2];
            uVar32 = puVar16[3];
            *puVar9 = *puVar16;
            puVar9[1] = uVar18;
            puVar9[2] = uVar10;
            puVar9[3] = uVar32;
            puVar9 = puVar9 + 4;
            puVar16 = puVar17;
          } while (puVar17 != __s2 + 0x10);
          *(undefined4 *)(iVar24 + 0x15c) = 1;
        }
        goto LAB_002c09c8;
      }
    }
    av_log(param_1,0x10,"header data too small\n");
  }
  return 0xbebbb1b7;
}
