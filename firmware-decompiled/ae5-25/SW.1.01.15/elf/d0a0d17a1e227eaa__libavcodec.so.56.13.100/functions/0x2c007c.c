// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、av_log，使用字符串 "ac tex damaged %d, %d "，并访问全局量 LAB_002c0156，根据条件分支处理。
// 名称：FUN_002c007c
// 地址：0x2c007c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_002c007c(int param_1,uint *param_2,int param_3,int param_4,undefined8 *param_5,int param_6,
            undefined4 param_7)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ushort *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  ushort *puVar18;
  ushort *puVar19;
  uint uVar20;
  uint uVar21;
  ushort uVar22;
  uint uVar23;
  undefined8 uVar24;
  uint local_1078;
  undefined4 *local_1058;
  ushort auStack_1030 [2054];

  uVar12 = *param_2;
  puVar16 = *(undefined4 **)(param_1 + 0x3c);
  uVar7 = uVar12 * 4;
  puVar15 = auStack_1030;
  if ((int)uVar7 < 1) {
    local_1058 = puVar16;
  }
  else {
    puVar18 = puVar15;
    do {
      puVar19 = puVar18 + 0x40;
      (*(code *)*puVar16)(puVar18);
      puVar18 = puVar19;
    } while (puVar19 != puVar15 + uVar12 * 0x100);
    local_1058 = *(undefined4 **)(param_1 + 0x3c);
  }
  param_6 = param_6 * 8;
  uVar21 = param_6 + 8;
  uVar8 = (uint)*param_5;
  uVar6 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18;
  iVar9 = LZCOUNT(uVar6 | 1);
  if (iVar9 == 0) {
    uVar6 = (uVar8 << 0x18 & 0x7fffffff) >> 0x1a;
    uVar8 = 6;
    uVar10 = 0x1a;
    puVar4 = param_5;
  }
  else {
    uVar8 = iVar9 * 2 + 6;
    if (uVar21 <= uVar8) {
      uVar8 = uVar21;
    }
    uVar6 = (uVar6 >> (iVar9 * -2 + 0x1aU & 0xff)) - 0x20;
    uVar10 = 0x20 - (uVar8 & 7);
    puVar4 = (undefined8 *)((int)param_5 + (uVar8 >> 3));
  }
  uVar22 = (ushort)((int)(uVar6 << 0x1f) >> 0x1f) ^ (ushort)((int)uVar6 >> 1);
  auStack_1030[0] = uVar22;
  if (1 < (int)uVar7) {
    uVar6 = 0;
    uVar10 = 0x70;
    puVar18 = puVar15;
    do {
      puVar19 = puVar18 + 0x40;
      uVar17 = -(uVar8 & 7) + 0x20;
      uVar11 = (uVar10 & 0x1f) >> 2;
      uVar24 = *(undefined8 *)((int)param_5 + (uVar8 >> 3));
      uVar13 = (uint)((ulonglong)uVar24 >> 0x20);
      uVar14 = (uint)uVar24;
      uVar14 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
               uVar14 >> 0x18;
      uVar3 = uVar10 & 3;
      uVar10 = uVar10 >> 5;
      uVar13 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18) >> (uVar17 & 0xff) | uVar14 << (0x20 - uVar17 & 0xff) |
               uVar14 >> (-(uVar8 & 7) & 0xff);
      uVar14 = LZCOUNT(uVar13 | 1);
      iVar9 = (uVar11 - uVar3) + uVar14 * 2;
      uVar17 = iVar9 + uVar8;
      if (uVar3 < uVar14) {
        uVar14 = ((uVar3 + 1 << uVar10) - (1 << uVar11)) + (uVar13 >> (0x20U - iVar9 & 0xff));
        if (uVar21 <= uVar17) {
          uVar17 = uVar21;
        }
        uVar8 = uVar17;
LAB_002c0156:
        iVar9 = uVar14 << 0x1f;
        if (uVar14 == 0) goto LAB_002c023c;
LAB_002c0164:
        uVar6 = uVar6 ^ iVar9 >> 0x1f;
        uVar2 = (ushort)uVar6;
        uVar22 = (uVar22 - uVar2) + (uVar2 ^ (ushort)((int)(uVar14 + 1) >> 1));
        *puVar19 = uVar22;
      }
      else {
        uVar8 = uVar8 + 1 + uVar14;
        uVar17 = uVar21;
        if (uVar8 < uVar21) {
          uVar17 = uVar8;
        }
        if (uVar10 == 0) {
          if (uVar21 <= uVar8) {
            uVar8 = uVar21;
          }
          goto LAB_002c0156;
        }
        uVar14 = ((uVar13 << uVar14 + 1) >> (0x20 - uVar10 & 0xff)) + (uVar14 << uVar10);
        iVar9 = uVar14 * -0x80000000;
        uVar8 = uVar10 + uVar17;
        if (uVar21 <= uVar10 + uVar17) {
          uVar8 = uVar21;
        }
        if (uVar14 != 0) goto LAB_002c0164;
LAB_002c023c:
        *puVar19 = uVar22;
        uVar6 = uVar14;
      }
      if (puVar15 + uVar12 * 0x100 == puVar18 + 0x80) goto LAB_002c0248;
      if (5 < uVar14) {
        uVar14 = 6;
      }
      uVar10 = (uint)(byte)(&DAT_004e9fd8)[uVar14];
      puVar18 = puVar19;
    } while( true );
  }
LAB_002c025c:
  uVar14 = (uint)((ulonglong)*puVar4 >> 0x20);
  uVar12 = (uint)*puVar4;
  uVar17 = 0x1f - LZCOUNT(uVar7 | 1);
  uVar12 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
           uVar12 >> 0x18;
  uVar6 = 0x40 << (uVar17 & 0xff);
  iVar9 = param_6 - uVar8;
  uVar12 = (uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
           uVar14 >> 0x18) >> (uVar10 & 0xff) | uVar12 << (0x20 - uVar10 & 0xff) |
           uVar12 >> (uVar10 - 0x20 & 0xff);
  if (iVar9 != 0) {
    uVar3 = 2;
    uVar14 = 4;
    uVar10 = uVar7 - 1;
    do {
      if ((iVar9 < 0x20) && (uVar12 >> (0x20U - iVar9 & 0xff) == 0)) break;
      uVar24 = *(undefined8 *)((int)param_5 + (uVar8 >> 3));
      if (uVar14 < 0x10) {
        puVar5 = &DAT_004e9fd8 + uVar14;
      }
      else {
        puVar5 = &UNK_004e9fe7;
      }
      uVar13 = -(uVar8 & 7) + 0x20;
      uVar14 = (uint)((ulonglong)uVar24 >> 0x20);
      uVar12 = (uint)uVar24;
      bVar1 = puVar5[8];
      uVar12 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
               uVar12 >> 0x18;
      uVar11 = (uint)(bVar1 >> 5);
      uVar12 = (uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
               uVar14 >> 0x18) >> (uVar13 & 0xff) | uVar12 << (0x20 - uVar13 & 0xff) |
               uVar12 >> (-(uVar8 & 7) & 0xff);
      uVar13 = bVar1 & 3;
      uVar14 = LZCOUNT(uVar12 | 1);
      if (uVar13 < uVar14) {
        uVar20 = (bVar1 & 0x1f) >> 2;
        iVar9 = (uVar20 - uVar13) + uVar14 * 2;
        uVar8 = uVar8 + iVar9;
        uVar14 = ((uVar13 + 1 << uVar11) - (1 << uVar20)) + (uVar12 >> (0x20U - iVar9 & 0xff));
        if (uVar21 <= uVar8) {
          uVar8 = uVar21;
        }
      }
      else if (uVar11 == 0) {
        uVar8 = uVar8 + 1 + uVar14;
        if (uVar21 <= uVar8) {
          uVar8 = uVar21;
        }
      }
      else {
        uVar8 = uVar8 + 1 + uVar14;
        uVar13 = uVar21;
        if (uVar8 < uVar21) {
          uVar13 = uVar8;
        }
        uVar14 = (uVar14 << uVar11) + ((uVar12 << uVar14 + 1) >> (0x20 - uVar11 & 0xff));
        uVar8 = uVar11 + uVar13;
        if (uVar21 <= uVar11 + uVar13) {
          uVar8 = uVar21;
        }
      }
      uVar10 = uVar10 + uVar14 + 1;
      if (uVar6 <= uVar10) {
        av_log(param_1,0x10,"ac tex damaged %d, %d\n",uVar10,uVar6);
        return 0xbebbb1b7;
      }
      uVar24 = *(undefined8 *)((int)param_5 + (uVar8 >> 3));
      if (uVar3 < 10) {
        puVar5 = &DAT_004e9fd8 + uVar3;
      }
      else {
        puVar5 = &UNK_004e9fe1;
      }
      uVar3 = -(uVar8 & 7) + 0x20;
      uVar11 = (uint)((ulonglong)uVar24 >> 0x20);
      bVar1 = puVar5[0x18];
      uVar13 = (uint)(bVar1 >> 5);
      uVar12 = (uint)uVar24;
      uVar12 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
               uVar12 >> 0x18;
      uVar12 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
               uVar11 >> 0x18) >> (uVar3 & 0xff) | uVar12 << (0x20 - uVar3 & 0xff) |
               uVar12 >> (-(uVar8 & 7) & 0xff);
      uVar11 = bVar1 & 3;
      uVar3 = LZCOUNT(uVar12 | 1);
      if (uVar11 < uVar3) {
        uVar20 = (bVar1 & 0x1f) >> 2;
        uVar23 = (uVar20 - uVar11) + uVar3 * 2;
        uVar3 = (uVar12 >> (0x20 - uVar23 & 0xff)) + (((uVar11 + 1 << uVar13) + 1) - (1 << uVar20));
        iVar9 = uVar12 << (uVar23 & 0xff);
        uVar11 = uVar8 + uVar23;
        if (uVar21 <= uVar8 + uVar23) {
          uVar11 = uVar21;
        }
      }
      else if (uVar13 == 0) {
        uVar11 = uVar8 + 1 + uVar3;
        uVar3 = uVar3 + 1;
        iVar9 = uVar12 << uVar3;
        if (uVar21 <= uVar11) {
          uVar11 = uVar21;
        }
      }
      else {
        uVar11 = uVar8 + 1 + uVar3;
        uVar8 = uVar21;
        if (uVar11 < uVar21) {
          uVar8 = uVar11;
        }
        uVar12 = uVar12 << uVar3 + 1;
        iVar9 = uVar12 << uVar13;
        uVar3 = (uVar12 >> (0x20 - uVar13 & 0xff)) + (uVar3 << uVar13) + 1;
        uVar11 = uVar13 + uVar8;
        if (uVar21 <= uVar13 + uVar8) {
          uVar11 = uVar21;
        }
      }
      uVar12 = iVar9 << 1;
      uVar22 = (ushort)(iVar9 >> 0x1f);
      uVar8 = uVar11 + 1;
      if (uVar21 <= uVar11 + 1) {
        uVar8 = uVar21;
      }
      puVar15[(uint)*(byte *)(local_1058[0x5c] + (uVar10 >> (uVar17 & 0xff))) +
              (uVar7 - 1 & uVar10) * 0x40] = (uVar22 ^ (ushort)uVar3) - uVar22;
      iVar9 = param_6 - uVar8;
    } while (iVar9 != 0);
  }
  if (*param_2 != 0) {
    local_1078 = 0;
    do {
      local_1078 = local_1078 + 1;
      (*(code *)puVar16[0x15])(param_3,param_4,puVar15,param_7);
      (*(code *)puVar16[0x15])(param_3 + 0x10,param_4,puVar15 + 0x40,param_7);
      (*(code *)puVar16[0x15])(param_4 * 8 + param_3,param_4,puVar15 + 0x80,param_7);
      (*(code *)puVar16[0x15])(param_3 + param_4 * 8 + 0x10,param_4,puVar15 + 0xc0,param_7);
      puVar15 = puVar15 + 0x100;
      param_3 = param_3 + 0x20;
    } while (local_1078 < *param_2);
  }
  return 0;
LAB_002c0248:
  uVar10 = 0x20 - (uVar8 & 7);
  puVar4 = (undefined8 *)((int)param_5 + (uVar8 >> 3));
  goto LAB_002c025c;
}
