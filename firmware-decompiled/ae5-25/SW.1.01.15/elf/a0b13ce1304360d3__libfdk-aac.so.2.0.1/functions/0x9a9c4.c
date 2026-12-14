// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、LZCOUNT，操作全局量 LAB_0009ac08、LAB_0009aa6a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009a9c4
// 地址：0x9a9c4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0009a9c4(uint *param_1,int param_2,int param_3,int param_4,int param_5,undefined1 *param_6,
            uint param_7,uint param_8)

{
  uint uVar1;
  byte *pbVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar8;
  int *piVar7;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  byte *pbVar17;
  int *piVar18;
  uint *puVar19;
  byte *local_34;

  uVar6 = *param_1;
  FUN_000a8b30(param_4,0x70);
  iVar13 = uVar6 - 1;
  if (param_7 == 1) {
    if (iVar13 < (int)param_8) {
      uVar5 = 0x18;
      *param_6 = 0x30;
      uVar15 = param_1[6];
      uVar9 = (uint)*(byte *)(uVar15 + iVar13);
      uVar1 = uVar9;
    }
    else {
      puVar11 = (uint *)(param_3 + param_8 * 4);
      puVar19 = (uint *)(param_8 * 4 + param_2);
      uVar15 = 0;
      puVar3 = puVar19;
      puVar16 = puVar11;
      do {
        puVar4 = puVar3 + 1;
        uVar1 = *puVar3;
        uVar9 = *puVar16;
        if ((int)uVar1 < 0) {
          uVar1 = -uVar1;
        }
        if ((int)uVar9 < 0) {
          uVar9 = -uVar9;
        }
        uVar15 = uVar15 | uVar1 | uVar9;
        puVar3 = puVar4;
        puVar16 = puVar16 + 1;
      } while ((uint *)(param_2 + uVar6 * 4) != puVar4);
      uVar5 = LZCOUNT(uVar15) - 3U & ~((int)(LZCOUNT(uVar15) - 3U) >> 0x1f);
      if (0x17 < (int)uVar5) {
        uVar5 = 0x18;
      }
      *param_6 = (char)(uVar5 << 1);
      uVar15 = param_1[6];
      pbVar17 = (byte *)(uVar15 + (param_8 - 1));
      do {
        pbVar17 = pbVar17 + 1;
        uVar9 = (uint)*pbVar17;
        iVar14 = (int)(short)(ushort)*pbVar17;
        iVar12 = *puVar19 << (uVar5 & 0xff);
        iVar10 = *puVar11 << (uVar5 & 0xff);
        iVar10 = (*(int *)(param_4 + iVar14 * 4) >> 1) +
                 ((int)((ulonglong)((longlong)iVar10 * (longlong)iVar10) >> 0x20) +
                  (int)((ulonglong)((longlong)iVar12 * (longlong)iVar12) >> 0x20) >> 1);
        if (0x3ffffffe < iVar10) {
          iVar10 = 0x3fffffff;
        }
        if (iVar10 < -0x40000000) {
          iVar10 = -0x40000000;
        }
        *(int *)(param_4 + iVar14 * 4) = iVar10 << 1;
        puVar11 = puVar11 + 1;
        puVar19 = puVar19 + 1;
      } while ((byte *)(uVar15 + uVar6 + -1) != pbVar17);
      uVar1 = (uint)*(byte *)(uVar15 + iVar13);
      param_8 = uVar6;
    }
    local_34 = (byte *)(uVar15 + iVar13);
    if (uVar9 < uVar1) {
      uVar1 = param_1[4];
      piVar18 = (int *)(param_4 + uVar9 * 4);
      pbVar17 = (byte *)(uVar9 + uVar1 + 1);
      uVar6 = param_8;
      uVar15 = (uint)*pbVar17;
      if ((int)(uint)*pbVar17 <= (int)param_8) goto LAB_0009ac08;
      do {
        param_8 = uVar15;
        iVar13 = 0;
        piVar7 = (int *)(param_2 + uVar6 * 4);
        do {
          piVar8 = piVar7 + 1;
          iVar10 = *piVar7 << (uVar5 & 0xff);
          iVar13 = (int)((longlong)iVar10 * (longlong)iVar10 >> 0x21) + (iVar13 >> 1);
          if (0x3ffffffe < iVar13) {
            iVar13 = 0x3fffffff;
          }
          if (iVar13 < -0x40000000) {
            iVar13 = -0x40000000;
          }
          iVar13 = iVar13 << 1;
          piVar7 = piVar8;
        } while ((int *)((short)param_8 * 4 + param_2) != piVar8);
        while( true ) {
          piVar18 = piVar18 + 1;
          *piVar18 = iVar13;
          if ((int)(uint)*local_34 < (int)(pbVar17 + (1 - uVar1))) goto LAB_0009aa6a;
          pbVar17 = pbVar17 + 1;
          uVar6 = param_8;
          uVar15 = (uint)*pbVar17;
          if ((int)param_8 < (int)(uint)*pbVar17) break;
LAB_0009ac08:
          iVar13 = 0;
        }
      } while( true );
    }
  }
  else {
    if (param_5 == -0x80000000) {
      if (iVar13 < (int)param_8) {
        *param_6 = 0x30;
        goto LAB_0009aa6a;
      }
      iVar10 = param_8 * 4;
      puVar3 = (uint *)(param_3 + iVar10);
      puVar11 = (uint *)(param_2 + iVar10);
      do {
        puVar16 = puVar11 + 1;
        uVar15 = *puVar11;
        uVar1 = *puVar3;
        if ((int)uVar15 < 0) {
          uVar15 = -uVar15;
        }
        if ((int)uVar1 < 0) {
          uVar1 = -uVar1;
        }
        param_7 = param_7 | uVar1 | uVar15;
        puVar3 = puVar3 + 1;
        puVar11 = puVar16;
      } while (puVar16 != (uint *)(param_2 + uVar6 * 4));
      uVar6 = LZCOUNT(param_7) - 3U & ~((int)(LZCOUNT(param_7) - 3U) >> 0x1f);
      if (0x17 < (int)uVar6) {
        uVar6 = 0x18;
      }
      *param_6 = (char)(uVar6 << 1);
    }
    else {
      uVar6 = LZCOUNT(param_5) - 3U & ~((int)(LZCOUNT(param_5) - 3U) >> 0x1f);
      if (0x17 < (int)uVar6) {
        uVar6 = 0x18;
      }
      *param_6 = (char)(uVar6 << 1);
      if (iVar13 < (int)param_8) goto LAB_0009aa6a;
      iVar10 = param_8 << 2;
    }
    uVar15 = param_1[6];
    pbVar17 = (byte *)((param_8 - 1) + uVar15);
    piVar18 = (int *)(iVar10 + param_3);
    piVar7 = (int *)(param_2 + iVar10);
    do {
      uVar1 = (uint)pbVar17[1];
      pbVar2 = pbVar17 + (2 - uVar15);
      iVar12 = *piVar7 << (uVar6 & 0xff);
      iVar10 = *piVar18 << (uVar6 & 0xff);
      iVar10 = ((int)((ulonglong)((longlong)iVar10 * (longlong)iVar10) >> 0x20) +
                (int)((ulonglong)((longlong)iVar12 * (longlong)iVar12) >> 0x20) >> 1) +
               (*(int *)(param_4 + uVar1 * 4) >> 1);
      if (0x3ffffffe < iVar10) {
        iVar10 = 0x3fffffff;
      }
      if (iVar10 < -0x40000000) {
        iVar10 = -0x40000000;
      }
      *(int *)(param_4 + uVar1 * 4) = iVar10 << 1;
      pbVar17 = pbVar17 + 1;
      piVar18 = piVar18 + 1;
      piVar7 = piVar7 + 1;
    } while ((int)pbVar2 <= iVar13);
  }
LAB_0009aa6a:
  puVar3 = (uint *)(param_4 + -4);
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = *puVar3 & 0x7fffffff;
  } while ((uint *)(param_4 + 0x6c) != puVar3);
  return 0;
}
