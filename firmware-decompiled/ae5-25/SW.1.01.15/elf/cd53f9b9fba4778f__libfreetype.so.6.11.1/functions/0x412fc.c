// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc、FT_Outline_Get_Orientation、ft_corner_is_flat，操作全局量 LAB_00041468、LAB_000413fa，根据条件分支处理，包含循环遍历。
// 名称：FUN_000412fc
// 地址：0x412fc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_000412fc(undefined4 *param_1,short *param_2)

{
  short sVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  ushort *puVar8;
  ushort *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  ushort uVar14;
  int iVar15;
  uint uVar16;
  ushort *puVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  char cVar22;
  int iVar23;
  ushort *puVar24;
  uint uVar25;
  byte *pbVar26;
  uint uVar27;
  uint uVar28;
  ushort *puVar29;
  int iVar30;
  uint uVar31;
  ushort *puVar32;
  short *psVar33;
  uint uVar34;
  int local_2c [2];

  iVar3 = param_1[1];
  sVar1 = *param_2;
  iVar30 = param_1[2];
  iVar4 = param_1[3];
  iVar23 = param_1[4];
  uVar18 = *param_1;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  local_2c[0] = 0;
  if ((uint)param_1[8] < (uint)(int)sVar1) {
    uVar25 = (int)sVar1 + 3U & 0xfffffffc;
    uVar6 = ft_mem_realloc(uVar18,4,param_1[8],uVar25,param_1[10],local_2c);
    param_1[10] = uVar6;
    if (local_2c[0] != 0) {
      return local_2c[0];
    }
    param_1[8] = uVar25;
  }
  iVar7 = (int)param_2[1];
  if ((uint)param_1[5] < iVar7 + 2U) {
    uVar25 = iVar7 + 0xbU & 0xfffffff8;
    uVar18 = ft_mem_realloc(uVar18,0x28,param_1[5],uVar25,param_1[7],local_2c);
    param_1[7] = uVar18;
    if (local_2c[0] != 0) {
      return local_2c[0];
    }
    iVar7 = (int)param_2[1];
    param_1[5] = uVar25;
  }
  sVar1 = *param_2;
  param_1[6] = iVar7;
  param_1[0x11] = 2;
  param_1[9] = (int)sVar1;
  param_1[0x18] = 0xffffffff;
  iVar7 = FT_Outline_Get_Orientation(param_2);
  param_1[1] = iVar3;
  param_1[2] = iVar30;
  param_1[3] = iVar4;
  param_1[4] = iVar23;
  if (iVar7 == 1) {
    param_1[0x18] = 1;
    param_1[0x11] = 0xfffffffe;
  }
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  if (param_1[6] != 0) {
    puVar29 = (ushort *)param_1[7];
    psVar33 = *(short **)(param_2 + 6);
    puVar8 = puVar29 + param_1[6] * 0x14;
    puVar9 = puVar29 + *psVar33 * 0x14;
    if (puVar29 < puVar8) {
      iVar7 = *(int *)(param_2 + 2) + 8;
      pbVar26 = (byte *)(*(int *)(param_2 + 4) + -1);
      iVar20 = 0;
      puVar32 = puVar29;
      puVar17 = puVar9;
      do {
        while( true ) {
          iVar19 = *(int *)(iVar7 + -8);
          iVar15 = *(int *)(iVar7 + -4);
          puVar32[6] = (ushort)iVar19;
          puVar32[7] = (ushort)iVar15;
          lVar2 = (longlong)iVar3 * (longlong)iVar19;
          lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
          iVar19 = ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000) + iVar30;
          *(int *)(puVar32 + 8) = iVar19;
          *(int *)(puVar32 + 2) = iVar19;
          lVar2 = (longlong)iVar4 * (longlong)iVar15;
          lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
          iVar15 = ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000) + iVar23;
          *(int *)(puVar32 + 10) = iVar15;
          *(int *)(puVar32 + 4) = iVar15;
          pbVar26 = pbVar26 + 1;
          uVar14 = *pbVar26 & 3;
          if ((*pbVar26 & 3) != 0) break;
          *(ushort **)(puVar32 + 0x12) = puVar9;
          *puVar32 = 1;
          *(ushort **)(puVar9 + 0x10) = puVar32;
          puVar9 = puVar32;
          if (puVar17 == puVar32) goto LAB_00041468;
LAB_000413fa:
          puVar32 = puVar32 + 0x14;
          iVar7 = iVar7 + 8;
          if (puVar8 <= puVar32) goto LAB_00041498;
        }
        *(ushort **)(puVar32 + 0x12) = puVar9;
        if (uVar14 != 2) {
          uVar14 = 0;
        }
        *puVar32 = uVar14;
        *(ushort **)(puVar9 + 0x10) = puVar32;
        puVar9 = puVar32;
        if (puVar17 != puVar32) goto LAB_000413fa;
LAB_00041468:
        iVar20 = iVar20 + 1;
        puVar9 = puVar17;
        if (*param_2 <= iVar20) goto LAB_000413fa;
        puVar32 = puVar32 + 0x14;
        iVar7 = iVar7 + 8;
        puVar9 = puVar29 + psVar33[iVar20] * 0x14;
        puVar17 = puVar9;
      } while (puVar32 < puVar8);
    }
LAB_00041498:
    iVar3 = param_1[9];
    puVar10 = (undefined4 *)param_1[10];
    if (puVar10 < puVar10 + iVar3) {
      iVar4 = 0;
      puVar11 = puVar10;
      do {
        sVar1 = *psVar33;
        puVar12 = puVar11 + 1;
        *puVar11 = puVar29 + iVar4 * 0x14;
        iVar4 = (int)(short)(sVar1 + 1);
        puVar11 = puVar12;
        psVar33 = psVar33 + 1;
      } while (puVar12 < puVar10 + iVar3);
    }
    uVar25 = (uint)*(ushort *)(*(int *)(param_1[0x1b] + 4) + 0x44) * 0x14 >> 0xb;
    if (puVar29 < puVar8) {
      uVar21 = 0;
      iVar3 = 4;
      uVar31 = 0;
      uVar5 = 0;
      uVar13 = 0;
      puVar9 = puVar29;
      do {
        if (puVar29 == puVar9) {
          puVar32 = *(ushort **)(puVar29 + 0x12);
          uVar5 = (int)(short)puVar29[6] - (int)(short)puVar32[6];
          uVar13 = (int)(short)puVar29[7] - (int)(short)puVar32[7];
          iVar23 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f);
          iVar3 = (uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f);
          iVar4 = iVar23 + iVar3;
          if (iVar4 < (int)uVar25) {
            puVar17 = puVar32;
            do {
              if (puVar17 == puVar9) goto LAB_00041616;
              puVar24 = *(ushort **)(puVar17 + 0x12);
              uVar21 = (int)(short)puVar17[6] - (int)(short)puVar24[6];
              uVar31 = (int)(short)puVar17[7] - (int)(short)puVar24[7];
              puVar17 = puVar24;
            } while ((int)(((uVar21 ^ (int)uVar21 >> 0x1f) - ((int)uVar21 >> 0x1f)) +
                          ((uVar31 ^ (int)uVar31 >> 0x1f) - ((int)uVar31 >> 0x1f))) < (int)uVar25);
          }
          else {
LAB_00041616:
            uVar21 = uVar5;
            uVar31 = uVar13;
          }
          uVar34 = (int)(short)puVar32[6] - (int)(short)puVar29[6];
          uVar16 = uVar5;
          if ((int)uVar13 < (int)uVar5) {
            if ((int)uVar13 < (int)uVar34) {
              cVar22 = -2;
            }
            else {
              cVar22 = '\x01';
              uVar16 = uVar13;
              iVar3 = iVar23;
            }
          }
          else if ((int)uVar13 < (int)uVar34) {
            iVar3 = (uVar34 ^ (int)uVar34 >> 0x1f) - ((int)uVar34 >> 0x1f);
            cVar22 = -1;
            uVar16 = uVar13;
          }
          else {
            cVar22 = '\x02';
          }
          puVar9 = puVar32 + 0x14;
          iVar23 = uVar16 * 0xe;
          if (iVar23 < 0) {
            iVar23 = uVar16 * -0xe;
          }
          if (iVar3 <= iVar23) {
            cVar22 = '\x04';
          }
        }
        else {
          cVar22 = (char)iVar3;
          iVar4 = ((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) +
                  ((uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f));
        }
        iVar23 = (int)cVar22;
        uVar14 = *puVar29;
        if (iVar4 < (int)uVar25) {
          uVar14 = uVar14 | 0x400;
        }
        *(char *)(puVar29 + 1) = cVar22;
        if (iVar4 < (int)uVar25) {
          *puVar29 = uVar14;
        }
        else {
          uVar31 = uVar13;
        }
        iVar3 = (int)*(short *)(*(int *)(puVar29 + 0x10) + 0xc);
        if ((int)uVar25 <= iVar4) {
          uVar21 = uVar5;
        }
        uVar27 = iVar3 - (short)puVar29[6];
        uVar16 = (short)puVar29[6] - iVar3;
        uVar28 = (int)*(short *)(*(int *)(puVar29 + 0x10) + 0xe) - (int)(short)puVar29[7];
        uVar34 = uVar27;
        if ((int)uVar28 < (int)uVar27) {
          if ((int)uVar28 < (int)uVar16) {
            iVar3 = -2;
            uVar16 = uVar28;
          }
          else {
            iVar3 = 1;
            uVar16 = uVar27;
            uVar34 = uVar28;
          }
        }
        else if ((int)uVar28 < (int)uVar16) {
          iVar3 = -1;
          uVar34 = uVar28;
        }
        else {
          iVar3 = 2;
          uVar16 = uVar28;
        }
        iVar4 = uVar34 * 0xe;
        if ((int)uVar16 < 0) {
          uVar16 = -uVar16;
        }
        if (iVar4 < 0) {
          iVar4 = uVar34 * -0xe;
        }
        if (iVar4 < (int)uVar16) {
          *(char *)((int)puVar29 + 3) = (char)iVar3;
          if ((((uVar14 & 3) == 0) && ((char)iVar3 != iVar23)) && (iVar23 + iVar3 != 0))
          goto LAB_0004152a;
LAB_000415d8:
          *puVar29 = uVar14 | 0x100;
        }
        else {
          iVar3 = 4;
          *(undefined1 *)((int)puVar29 + 3) = 4;
          if ((uVar14 & 3) != 0) goto LAB_000415d8;
          if (iVar23 == 4) {
            if ((uVar14 & 0x400) != 0) {
              uVar5 = uVar21;
              uVar13 = uVar31;
            }
            iVar4 = ft_corner_is_flat(uVar5,uVar13,uVar27,uVar28);
            iVar3 = 4;
            if (iVar4 != 0) {
              uVar14 = *puVar29;
              goto LAB_000415d8;
            }
          }
        }
LAB_0004152a:
        puVar29 = puVar29 + 0x14;
        uVar5 = uVar27;
        uVar13 = uVar28;
      } while (puVar29 < puVar8);
    }
  }
  return local_2c[0];
}
