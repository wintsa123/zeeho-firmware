// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、av_log，使用字符串 "Invalid delta in scaling list data: %d. "，并访问全局量 LAB_001c4ef8，根据条件分支处理。
// 名称：FUN_001c4ea4
// 地址：0x1c4ea4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_001c4ea4(undefined4 *param_1,int param_2,int param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  uint *puVar17;
  undefined4 uVar18;
  uint uVar19;
  uint *puVar20;
  uint uVar21;
  int local_58;
  uint local_4c;
  int local_34;

  local_34 = -2;
  local_58 = 0;
  do {
    local_4c = 0;
    iVar13 = 1 << (local_58 * 2 + 4U & 0xff);
    iVar7 = local_58 * 6;
    if (0x3f < iVar13) {
      iVar13 = 0x40;
    }
    iVar14 = local_34 * 6 + param_3;
LAB_001c4ef8:
    do {
      uVar8 = *(uint *)(param_2 + 0xd4);
      puVar17 = *(uint **)(param_2 + 0xcc);
      uVar19 = *(uint *)(param_2 + 0xdc);
      uVar4 = uVar8 & 7;
      uVar15 = uVar8 >> 3;
      bVar1 = *(byte *)((int)puVar17 + uVar15);
      uVar9 = uVar8;
      if ((int)uVar8 < (int)uVar19) {
        uVar9 = uVar8 + 1;
      }
      *(uint *)(param_2 + 0xd4) = uVar9;
      if ((int)uVar8 < (int)uVar19) {
        uVar15 = uVar9 >> 3;
      }
      iVar2 = (uint)bVar1 << uVar4;
      if ((int)uVar8 < (int)uVar19) {
        uVar4 = uVar9 & 7;
      }
      if (iVar2 << 0x18 < 0) {
        if (local_58 < 2) {
          uVar4 = 8;
        }
        else {
          uVar8 = *(uint *)((int)puVar17 + uVar15);
          uVar4 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                  uVar8 >> 0x18) << uVar4;
          if (uVar4 < 0x8000000) {
            uVar8 = LZCOUNT(uVar4 | 1) + uVar9;
            uVar4 = 0x1f - LZCOUNT(uVar4 | 1);
            if (uVar19 <= uVar8) {
              uVar8 = uVar19;
            }
            uVar9 = (0x20 - uVar4) + uVar8;
            uVar15 = *(uint *)((int)puVar17 + (uVar8 >> 3));
            if (uVar19 <= uVar9) {
              uVar9 = uVar19;
            }
            *(uint *)(param_2 + 0xd4) = uVar9;
            uVar8 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                     uVar15 >> 0x18) << (uVar8 & 7)) >> (uVar4 & 0xff);
            uVar4 = uVar8 >> 1;
            if ((uVar8 & 1) != 0) {
              uVar4 = -uVar4;
            }
          }
          else {
            uVar9 = uVar9 + (byte)(&DAT_0043feb8)[uVar4 >> 0x17];
            if (uVar19 <= uVar9) {
              uVar9 = uVar19;
            }
            *(uint *)(param_2 + 0xd4) = uVar9;
            uVar4 = (uint)(char)(&DAT_0043fab8)[uVar4 >> 0x17];
          }
          uVar4 = uVar4 + 8;
          *(char *)(iVar14 + local_4c + 0x600) = (char)uVar4;
        }
        iVar2 = 0;
        do {
          if (local_58 == 0) {
            iVar5 = (short)(ushort)(byte)(&DAT_004477a0)[iVar2] * 4 +
                    (uint)(byte)(&DAT_004477b0)[iVar2];
          }
          else {
            iVar5 = (short)(ushort)(byte)(&DAT_00447720)[iVar2] * 8 +
                    (uint)(byte)(&DAT_00447760)[iVar2];
          }
          uVar8 = *(uint *)((int)puVar17 + (uVar9 >> 3));
          uVar15 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                   uVar8 >> 0x18) << (uVar9 & 7);
          uVar8 = LZCOUNT(uVar15 | 1) + uVar9;
          uVar21 = 0x1f - LZCOUNT(uVar15 | 1);
          if (uVar15 < 0x8000000) {
            if (uVar19 <= uVar8) {
              uVar8 = uVar19;
            }
            uVar9 = (0x20 - uVar21) + uVar8;
            uVar15 = *(uint *)((int)puVar17 + (uVar8 >> 3));
            if (uVar19 <= uVar9) {
              uVar9 = uVar19;
            }
            *(uint *)(param_2 + 0xd4) = uVar9;
            uVar15 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8
                      | uVar15 >> 0x18) << (uVar8 & 7)) >> (uVar21 & 0xff);
            uVar8 = uVar15 >> 1;
            if ((uVar15 & 1) != 0) {
              uVar8 = -uVar8;
            }
          }
          else {
            uVar9 = uVar9 + (byte)(&DAT_0043feb8)[uVar15 >> 0x17];
            if (uVar19 <= uVar9) {
              uVar9 = uVar19;
            }
            *(uint *)(param_2 + 0xd4) = uVar9;
            uVar8 = (uint)(char)(&DAT_0043fab8)[uVar15 >> 0x17];
          }
          iVar2 = iVar2 + 1;
          uVar4 = uVar4 + uVar8 + 0x100;
          uVar8 = -uVar4;
          uVar4 = uVar4 & 0xff;
          if (-1 < (int)uVar8) {
            uVar4 = -(uVar8 & 0xff);
          }
          *(char *)(param_3 + (iVar7 + local_4c) * 0x40 + iVar5) = (char)uVar4;
        } while (iVar2 < iVar13);
LAB_001c5010:
        if (local_58 == 3) {
          local_4c = local_4c + 3;
          if (5 < (int)local_4c) goto LAB_001c5038;
          goto LAB_001c4ef8;
        }
      }
      else {
        uVar8 = *(uint *)((int)puVar17 + (uVar9 >> 3));
        uVar4 = uVar9 + 0x10;
        if (uVar19 <= uVar9 + 0x10) {
          uVar4 = uVar19;
        }
        uVar15 = *(uint *)((int)puVar17 + (uVar4 >> 3));
        iVar2 = LZCOUNT((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                        uVar8 >> 0x18) << (uVar9 & 7) & 0xffff0000 |
                        ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                          (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18) << (uVar4 & 7)) >> 0x10 | 1
                       );
        if (iVar2 < (int)-uVar9) {
          *(undefined4 *)(param_2 + 0xd4) = 0;
          uVar4 = 0;
          uVar8 = 0;
          uVar9 = 0;
          uVar15 = 0;
          puVar20 = puVar17;
          if (0x19 < iVar2 + 1U) goto LAB_001c5192;
LAB_001c4f92:
          uVar9 = *puVar20;
          uVar15 = uVar15 + iVar2 + 1;
          if (uVar15 <= uVar19) {
            uVar19 = uVar15;
          }
          *(uint *)(param_2 + 0xd4) = uVar19;
          uVar9 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                   uVar9 >> 0x18) << uVar8) >> (0x20U - (iVar2 + 1) & 0xff);
        }
        else {
          iVar5 = uVar19 - uVar9;
          if (iVar2 < iVar5) {
            iVar5 = iVar2;
          }
          uVar9 = uVar9 + iVar5;
          uVar4 = uVar9 & 7;
          *(uint *)(param_2 + 0xd4) = uVar9;
          puVar20 = (uint *)((int)puVar17 + (uVar9 >> 3));
          uVar8 = uVar4;
          uVar15 = uVar9;
          if (iVar2 + 1U < 0x1a) goto LAB_001c4f92;
LAB_001c5192:
          uVar21 = *puVar20;
          uVar15 = iVar2 - 0xf;
          uVar8 = uVar9 + 0x10;
          if (uVar19 <= uVar9 + 0x10) {
            uVar8 = uVar19;
          }
          *(uint *)(param_2 + 0xd4) = uVar8;
          uVar9 = *(uint *)((int)puVar17 + (uVar8 >> 3));
          if (uVar8 + uVar15 <= uVar19) {
            uVar19 = uVar8 + uVar15;
          }
          *(uint *)(param_2 + 0xd4) = uVar19;
          uVar9 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                   uVar9 >> 0x18) << (uVar8 & 7)) >> (0x20 - uVar15 & 0xff) |
                  (((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                    uVar21 >> 0x18) << uVar4) >> 0x10) << (uVar15 & 0xff);
        }
        uVar9 = uVar9 - 1;
        if (uVar9 == 0) goto LAB_001c5010;
        if (local_4c < uVar9) {
          av_log(*param_1,0x10,"Invalid delta in scaling list data: %d.\n");
          return 0xbebbb1b7;
        }
        iVar2 = (local_4c + iVar7) * 0x40;
        puVar10 = (undefined4 *)(param_3 + ((local_4c - uVar9) + iVar7) * 0x40);
        puVar6 = (undefined4 *)(param_3 + iVar2);
        if (local_58 == 0) {
          uVar18 = puVar10[1];
          uVar16 = puVar10[2];
          uVar3 = puVar10[3];
          *(undefined4 *)(param_3 + iVar2) = *puVar10;
          puVar6[1] = uVar18;
          puVar6[2] = uVar16;
          puVar6[3] = uVar3;
        }
        else {
          puVar11 = puVar10;
          do {
            puVar12 = puVar11 + 4;
            uVar18 = puVar11[1];
            uVar16 = puVar11[2];
            uVar3 = puVar11[3];
            *puVar6 = *puVar11;
            puVar6[1] = uVar18;
            puVar6[2] = uVar16;
            puVar6[3] = uVar3;
            puVar6 = puVar6 + 4;
            puVar11 = puVar12;
          } while (puVar12 != puVar10 + 0x10);
          if (local_58 != 1) {
            *(undefined1 *)(iVar14 + local_4c + 0x600) =
                 *(undefined1 *)((local_4c - uVar9) + iVar14 + 0x600);
            goto LAB_001c5010;
          }
        }
      }
      local_4c = local_4c + 1;
    } while ((int)local_4c < 6);
    local_58 = local_58 + 1;
    local_34 = local_34 + 1;
    if (local_58 == 4) {
LAB_001c5038:
      if (*param_4 != 3) {
        return 0;
      }
      puVar6 = (undefined4 *)(param_3 + 0x4c0);
      puVar10 = (undefined4 *)(param_3 + 0x340);
      do {
        puVar11 = puVar10 + 4;
        uVar18 = puVar10[1];
        uVar3 = puVar10[2];
        uVar16 = puVar10[3];
        *puVar6 = *puVar10;
        puVar6[1] = uVar18;
        puVar6[2] = uVar3;
        puVar6[3] = uVar16;
        puVar6 = puVar6 + 4;
        puVar10 = puVar11;
      } while (puVar11 != (undefined4 *)(param_3 + 0x380));
      puVar6 = (undefined4 *)(param_3 + 0x500);
      do {
        puVar10 = puVar11 + 4;
        uVar18 = puVar11[1];
        uVar3 = puVar11[2];
        uVar16 = puVar11[3];
        *puVar6 = *puVar11;
        puVar6[1] = uVar18;
        puVar6[2] = uVar3;
        puVar6[3] = uVar16;
        puVar6 = puVar6 + 4;
        puVar11 = puVar10;
      } while (puVar10 != (undefined4 *)(param_3 + 0x3c0));
      puVar6 = (undefined4 *)(param_3 + 0x580);
      puVar10 = (undefined4 *)(param_3 + 0x400);
      do {
        puVar11 = puVar10 + 4;
        uVar18 = puVar10[1];
        uVar3 = puVar10[2];
        uVar16 = puVar10[3];
        *puVar6 = *puVar10;
        puVar6[1] = uVar18;
        puVar6[2] = uVar3;
        puVar6[3] = uVar16;
        puVar6 = puVar6 + 4;
        puVar10 = puVar11;
      } while (puVar11 != (undefined4 *)(param_3 + 0x440));
      puVar6 = (undefined4 *)(param_3 + 0x5c0);
      do {
        puVar10 = puVar11 + 4;
        uVar18 = puVar11[1];
        uVar3 = puVar11[2];
        uVar16 = puVar11[3];
        *puVar6 = *puVar11;
        puVar6[1] = uVar18;
        puVar6[2] = uVar3;
        puVar6[3] = uVar16;
        puVar6 = puVar6 + 4;
        puVar11 = puVar10;
      } while (puVar10 != (undefined4 *)(param_3 + 0x480));
      *(undefined1 *)(param_3 + 0x607) = *(undefined1 *)(param_3 + 0x601);
      *(undefined1 *)(param_3 + 0x608) = *(undefined1 *)(param_3 + 0x602);
      *(undefined1 *)(param_3 + 0x60a) = *(undefined1 *)(param_3 + 0x604);
      *(undefined1 *)(param_3 + 0x60b) = *(undefined1 *)(param_3 + 0x605);
      return 0;
    }
  } while( true );
}
