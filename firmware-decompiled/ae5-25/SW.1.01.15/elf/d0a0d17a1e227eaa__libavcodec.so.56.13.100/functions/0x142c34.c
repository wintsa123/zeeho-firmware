// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 DAT_0002af7c、LAB_00142d04，根据条件分支处理，包含循环遍历。
// 名称：FUN_00142c34
// 地址：0x142c34
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00142c34(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  int *piVar14;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  int *piVar18;
  sbyte *psVar19;
  sbyte sVar20;
  ushort uVar21;
  int local_50;
  int *local_48;

  iVar10 = *(int *)(param_1 + 0x188c) + -8;
  piVar18 = (int *)(param_1 + 0x1b7c);
  pbVar13 = (byte *)(param_1 + 0x18e4);
  iVar4 = 0;
  piVar14 = (int *)(&DAT_0002af7c + param_1);
  do {
    while( true ) {
      iVar17 = iVar4;
      *piVar14 = (int)piVar18;
      if (iVar17 != 0) break;
LAB_00142d04:
      if (-0x34 < iVar10 * 6) {
        uVar21 = 0x10;
        uVar6 = 0xd;
        uVar9 = 10;
        uVar8 = 0;
        piVar11 = piVar18;
        pbVar15 = &DAT_00446add;
        pbVar16 = &DAT_00446a85;
        while( true ) {
          uVar8 = uVar8 + 2;
          *piVar11 = (int)(short)(ushort)*pbVar13 * (int)(short)uVar9 << (uVar8 & 0xff);
          piVar11[4] = (int)(short)(ushort)pbVar13[1] * (int)(short)uVar6 << (uVar8 & 0xff);
          piVar11[8] = (int)(short)(ushort)pbVar13[2] * (int)(short)uVar9 << (uVar8 & 0xff);
          piVar11[0xc] = (int)(short)(ushort)pbVar13[3] * (int)(short)uVar6 << (uVar8 & 0xff);
          piVar11[1] = (int)(short)(ushort)pbVar13[4] * (int)(short)uVar6 << (uVar8 & 0xff);
          piVar11[5] = (int)(short)(ushort)pbVar13[5] * (int)(short)uVar21 << (uVar8 & 0xff);
          piVar11[9] = (int)(short)(ushort)pbVar13[6] * (int)(short)uVar6 << (uVar8 & 0xff);
          piVar11[0xd] = (int)(short)(ushort)pbVar13[7] * (int)(short)uVar21 << (uVar8 & 0xff);
          piVar11[2] = (int)(short)(ushort)pbVar13[8] * (int)(short)uVar9 << (uVar8 & 0xff);
          piVar11[6] = (int)(short)(ushort)pbVar13[9] * (int)(short)uVar6 << (uVar8 & 0xff);
          piVar11[10] = (int)(short)(ushort)pbVar13[10] * (int)(short)uVar9 << (uVar8 & 0xff);
          piVar11[0xe] = (int)(short)(ushort)pbVar13[0xb] * (int)(short)uVar6 << (uVar8 & 0xff);
          piVar11[3] = (int)(short)(ushort)pbVar13[0xc] * (int)(short)uVar6 << (uVar8 & 0xff);
          piVar11[7] = (int)(short)(ushort)pbVar13[0xd] * (int)(short)uVar21 << (uVar8 & 0xff);
          piVar11[0xb] = (int)(short)(ushort)pbVar13[0xe] * (int)(short)uVar6 << (uVar8 & 0xff);
          piVar11[0xf] = (int)(short)(ushort)pbVar13[0xf] * (int)(short)uVar21 << (uVar8 & 0xff);
          if (piVar11 + 0x10 == piVar18 + iVar10 * 0x60 + 0x340) break;
          uVar8 = (uint)*pbVar16;
          iVar4 = (uint)*pbVar15 * 3;
          uVar9 = (ushort)(byte)(&UNK_00446b34)[iVar4];
          uVar6 = (ushort)(byte)(&UNK_00446b35)[iVar4];
          uVar21 = (ushort)(byte)(&UNK_00446b36)[iVar4];
          piVar11 = piVar11 + 0x10;
          pbVar15 = pbVar15 + 1;
          pbVar16 = pbVar16 + 1;
        }
      }
      piVar18 = piVar18 + 0x580;
      pbVar13 = pbVar13 + 0x10;
      iVar4 = iVar17 + 1;
      piVar14 = piVar14 + 1;
      if (iVar17 + 1 == 6) goto LAB_00142e4c;
    }
    iVar3 = memcmp((byte *)(param_1 + 0x18e4),pbVar13,0x10);
    iVar4 = 0;
    if (iVar3 != 0) {
      if (iVar17 == 1) goto LAB_00142d04;
      iVar4 = memcmp((void *)(param_1 + 0x18f4),pbVar13,0x10);
      if (iVar4 == 0) {
        iVar4 = 1;
      }
      else {
        if (iVar17 == 2) goto LAB_00142d04;
        iVar4 = memcmp((void *)(param_1 + 0x1904),pbVar13,0x10);
        if (iVar4 == 0) {
          iVar4 = 2;
        }
        else {
          if (iVar17 == 3) goto LAB_00142d04;
          iVar4 = memcmp((void *)(param_1 + 0x1914),pbVar13,0x10);
          if (iVar4 == 0) {
            iVar4 = 3;
          }
          else {
            if ((iVar17 != 5) ||
               (iVar4 = memcmp((void *)(param_1 + 0x1924),pbVar13,0x10), iVar4 != 0))
            goto LAB_00142d04;
            iVar4 = 4;
          }
        }
      }
    }
    piVar18 = piVar18 + 0x580;
    pbVar13 = pbVar13 + 0x10;
    *piVar14 = iVar4 * 0x1600 + param_1 + 0x1b7c;
    iVar4 = iVar17 + 1;
    piVar14 = piVar14 + 1;
  } while (iVar17 + 1 != 6);
LAB_00142e4c:
  iVar17 = iVar17 + 1;
  *(int *)(&DAT_0002af94 + param_1) = 0;
  *(undefined4 *)(&DAT_0002af98 + param_1) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(&DAT_0002af9c + param_1) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(&DAT_0002afa0 + param_1) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(&DAT_0002afa4 + param_1) = 0;
  *(undefined4 *)(&DAT_0002afa8 + param_1) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  if (*(int *)(param_1 + 0x18e0) != 0) {
    pbVar13 = (byte *)(param_1 + 0x1943);
    iVar4 = iVar17 * (*(int *)(param_1 + 0x188c) + -8);
    iVar10 = 0;
    local_50 = param_1 + 0x9f7c;
    local_48 = (int *)(&DAT_0002af94 + param_1);
    do {
      *local_48 = local_50;
      if (iVar10 == 0) {
LAB_00143078:
        if (-0x34 < iVar4) {
          uVar8 = 0;
          sVar20 = 0;
          uVar9 = 0x14;
          iVar3 = local_50;
          psVar19 = &DAT_00446a85;
          pbVar15 = &DAT_00446add;
          while( true ) {
            uVar7 = 0;
            pbVar16 = pbVar13;
            while( true ) {
              pbVar16 = pbVar16 + 1;
              uVar2 = uVar7 & 7;
              uVar1 = (int)uVar7 >> 3;
              uVar7 = uVar7 + 1;
              *(int *)(iVar3 + (uVar2 << 3 | uVar1) * 4) =
                   (int)(short)(ushort)*pbVar16 * (int)(short)uVar9 << sVar20;
              if (uVar7 == 0x40) break;
              uVar9 = (ushort)(byte)(&UNK_00446b48)
                                    [(uint)(byte)(&UNK_00446b6c)[(int)uVar7 >> 1 & 0xcU | uVar7 & 3]
                                     + iVar17 * uVar8];
            }
            iVar3 = iVar3 + 0x100;
            if (iVar3 == iVar4 * 0x100 + 0x3400 + local_50) break;
            uVar8 = (uint)*pbVar15;
            sVar20 = *psVar19;
            uVar9 = (ushort)(byte)(&UNK_00446b48)[iVar17 * uVar8];
            psVar19 = psVar19 + 1;
            pbVar15 = pbVar15 + 1;
          }
        }
      }
      else {
        pbVar15 = pbVar13 + 1;
        iVar5 = memcmp((void *)(param_1 + 0x1944),pbVar15,0x40);
        iVar3 = 0;
        if (iVar5 != 0) {
          if (iVar10 == 1) goto LAB_00143078;
          iVar3 = memcmp((void *)(param_1 + 0x1984),pbVar15,0x40);
          if (iVar3 == 0) {
            iVar3 = 1;
          }
          else {
            if (iVar10 == 2) goto LAB_00143078;
            iVar3 = memcmp((void *)(param_1 + 0x19c4),pbVar15,0x40);
            if (iVar3 == 0) {
              iVar3 = 2;
            }
            else {
              if (iVar10 == 3) goto LAB_00143078;
              iVar3 = memcmp((void *)(param_1 + 0x1a04),pbVar15,0x40);
              if (iVar3 == 0) {
                iVar3 = 3;
              }
              else {
                if ((iVar10 != 5) ||
                   (iVar3 = memcmp((void *)(param_1 + 0x1a44),pbVar15,0x40), iVar3 != 0))
                goto LAB_00143078;
                iVar3 = 4;
              }
            }
          }
        }
        *local_48 = iVar3 * 0x5800 + param_1 + 0x9f7c;
      }
      iVar10 = iVar10 + 1;
      pbVar13 = pbVar13 + 0x40;
      local_50 = local_50 + 0x5800;
      local_48 = local_48 + 1;
    } while (iVar10 != 6);
  }
  if (*(int *)(param_1 + 0x13fc) != 0) {
    puVar12 = *(undefined4 **)(&DAT_0002af7c + param_1);
    *puVar12 = 0x40;
    puVar12[1] = 0x40;
    puVar12[2] = 0x40;
    puVar12[3] = 0x40;
    puVar12[4] = 0x40;
    puVar12[5] = 0x40;
    puVar12[6] = 0x40;
    puVar12[7] = 0x40;
    puVar12[8] = 0x40;
    puVar12[9] = 0x40;
    puVar12[10] = 0x40;
    puVar12[0xb] = 0x40;
    puVar12[0xc] = 0x40;
    puVar12[0xd] = 0x40;
    puVar12[0xe] = 0x40;
    puVar12[0xf] = 0x40;
    puVar12 = *(undefined4 **)(&DAT_0002af80 + param_1);
    *puVar12 = 0x40;
    puVar12[1] = 0x40;
    puVar12[2] = 0x40;
    puVar12[3] = 0x40;
    puVar12[4] = 0x40;
    puVar12[5] = 0x40;
    puVar12[6] = 0x40;
    puVar12[7] = 0x40;
    puVar12[8] = 0x40;
    puVar12[9] = 0x40;
    puVar12[10] = 0x40;
    puVar12[0xb] = 0x40;
    puVar12[0xc] = 0x40;
    puVar12[0xd] = 0x40;
    puVar12[0xe] = 0x40;
    puVar12[0xf] = 0x40;
    puVar12 = *(undefined4 **)(&DAT_0002af84 + param_1);
    *puVar12 = 0x40;
    puVar12[1] = 0x40;
    puVar12[2] = 0x40;
    puVar12[3] = 0x40;
    puVar12[4] = 0x40;
    puVar12[5] = 0x40;
    puVar12[6] = 0x40;
    puVar12[7] = 0x40;
    puVar12[8] = 0x40;
    puVar12[9] = 0x40;
    puVar12[10] = 0x40;
    puVar12[0xb] = 0x40;
    puVar12[0xc] = 0x40;
    puVar12[0xd] = 0x40;
    puVar12[0xe] = 0x40;
    puVar12[0xf] = 0x40;
    puVar12 = *(undefined4 **)(&DAT_0002af88 + param_1);
    *puVar12 = 0x40;
    puVar12[1] = 0x40;
    puVar12[2] = 0x40;
    puVar12[3] = 0x40;
    puVar12[4] = 0x40;
    puVar12[5] = 0x40;
    puVar12[6] = 0x40;
    puVar12[7] = 0x40;
    puVar12[8] = 0x40;
    puVar12[9] = 0x40;
    puVar12[10] = 0x40;
    puVar12[0xb] = 0x40;
    puVar12[0xc] = 0x40;
    puVar12[0xd] = 0x40;
    puVar12[0xe] = 0x40;
    puVar12[0xf] = 0x40;
    puVar12 = *(undefined4 **)(&DAT_0002af8c + param_1);
    *puVar12 = 0x40;
    puVar12[1] = 0x40;
    puVar12[2] = 0x40;
    puVar12[3] = 0x40;
    puVar12[4] = 0x40;
    puVar12[5] = 0x40;
    puVar12[6] = 0x40;
    puVar12[7] = 0x40;
    puVar12[8] = 0x40;
    puVar12[9] = 0x40;
    puVar12[10] = 0x40;
    puVar12[0xb] = 0x40;
    puVar12[0xc] = 0x40;
    puVar12[0xd] = 0x40;
    puVar12[0xe] = 0x40;
    puVar12[0xf] = 0x40;
    puVar12 = *(undefined4 **)(&DAT_0002af90 + param_1);
    *puVar12 = 0x40;
    puVar12[1] = 0x40;
    puVar12[2] = 0x40;
    puVar12[3] = 0x40;
    puVar12[4] = 0x40;
    puVar12[5] = 0x40;
    puVar12[6] = 0x40;
    puVar12[7] = 0x40;
    puVar12[8] = 0x40;
    puVar12[9] = 0x40;
    puVar12[10] = 0x40;
    puVar12[0xb] = 0x40;
    puVar12[0xc] = 0x40;
    puVar12[0xd] = 0x40;
    puVar12[0xe] = 0x40;
    puVar12[0xf] = 0x40;
    if (*(int *)(param_1 + 0x18e0) != 0) {
      piVar14 = (int *)(&DAT_0002af94 + param_1);
      do {
        piVar18 = piVar14 + 1;
        iVar4 = *piVar14;
        puVar12 = (undefined4 *)(iVar4 + -4);
        do {
          puVar12 = puVar12 + 1;
          *puVar12 = 0x40;
        } while (puVar12 != (undefined4 *)(iVar4 + 0xfc));
        piVar14 = piVar18;
      } while (piVar18 != (int *)(&DAT_0002afac + param_1));
    }
  }
  return;
}
