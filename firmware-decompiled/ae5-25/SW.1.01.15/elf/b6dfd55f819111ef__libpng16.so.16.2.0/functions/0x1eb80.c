// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001eb80
// 地址：0x1eb80
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001eb80(uint *param_1,int param_2,int param_3)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  undefined1 uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  char *pcVar14;
  uint uVar15;
  int iVar16;
  byte *pbVar17;
  byte *pbVar18;
  char *pcVar19;
  bool bVar20;

  uVar9 = *param_1;
  if ((char)param_1[2] == '\0') {
    if (param_3 == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = (uint)*(ushort *)(param_3 + 8);
    }
    bVar7 = *(byte *)((int)param_1 + 9);
    if (bVar7 < 8) {
      if (bVar7 == 2) {
        uVar11 = (uVar11 & 3) * 0x55;
        pbVar18 = (byte *)(param_2 + (uVar9 - 1 >> 2));
        pbVar17 = (byte *)((uVar9 - 1) + param_2);
        pbVar13 = pbVar17 + -uVar9;
        uVar12 = (~(uVar9 + 3) & 3) << 1;
        for (; pbVar17 != pbVar13; pbVar17 = pbVar17 + -1) {
          bVar7 = *pbVar18;
          bVar20 = uVar12 == 6;
          if (bVar20) {
            pbVar18 = pbVar18 + -1;
          }
          uVar15 = uVar12 & 0xff;
          if (!bVar20) {
            uVar12 = uVar12 + 2;
          }
          uVar15 = (int)(uint)bVar7 >> uVar15 & 3;
          if (bVar20) {
            uVar12 = 0;
          }
          *pbVar17 = (byte)(uVar15 << 4) | (byte)(uVar15 << 2) | (byte)uVar15 | (byte)(uVar15 << 6);
        }
      }
      else if (bVar7 == 4) {
        pbVar18 = (byte *)(param_2 + (uVar9 - 1 >> 1));
        pbVar13 = (byte *)((uVar9 - 1) + param_2);
        uVar11 = (uVar11 & 0xf) * 0x11;
        pbVar17 = pbVar13;
        if ((uVar9 & 1) == 0) {
          iVar16 = 0;
        }
        else {
          iVar16 = 4;
        }
        while (pbVar17 != pbVar13 + -uVar9) {
          uVar12 = (int)(uint)*pbVar18 >> iVar16 & 0xf;
          *pbVar17 = (byte)uVar12 | (byte)(uVar12 << 4);
          if (iVar16 == 0) {
            iVar16 = 4;
            pbVar17 = pbVar17 + -1;
          }
          else {
            pbVar18 = pbVar18 + -1;
            iVar16 = 0;
            pbVar17 = pbVar17 + -1;
          }
        }
      }
      else if (bVar7 == 1) {
        pbVar17 = (byte *)(param_2 + (uVar9 - 1 >> 3));
        uVar11 = (uVar11 & 1) * 0xff;
        pcVar14 = (char *)((uVar9 - 1) + param_2);
        pcVar19 = pcVar14 + -uVar9;
        uVar12 = ~(uVar9 + 7) & 7;
        for (; pcVar14 != pcVar19; pcVar14 = pcVar14 + -1) {
          bVar7 = *pbVar17;
          bVar20 = uVar12 == 7;
          if (bVar20) {
            pbVar17 = pbVar17 + -1;
          }
          uVar15 = uVar12 & 0xff;
          if (!bVar20) {
            uVar12 = uVar12 + 1;
          }
          if (bVar20) {
            uVar12 = 0;
          }
          *pcVar14 = (char)((((int)(uint)bVar7 >> uVar15) << 0x1f) >> 0x1f);
        }
      }
      param_1[1] = uVar9;
      *(undefined1 *)((int)param_1 + 9) = 8;
      *(undefined1 *)((int)param_1 + 0xb) = 8;
    }
    if (param_3 == 0) {
      return;
    }
    if (*(char *)((int)param_1 + 9) == '\b') {
      pbVar13 = (byte *)((uVar9 - 1) + param_2);
      iVar16 = param_2 + uVar9 * 2 + -3;
      for (pbVar17 = pbVar13; (uint)((int)pbVar13 - (int)pbVar17) < uVar9; pbVar17 = pbVar17 + -1) {
        uVar10 = 0;
        if ((uint)*pbVar17 != (uVar11 & 0xff)) {
          uVar10 = 0xff;
        }
        *(undefined1 *)(iVar16 + 2) = uVar10;
        *(byte *)(iVar16 + 1) = *pbVar17;
        iVar16 = iVar16 + -2;
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      iVar16 = param_2 + param_1[1] * 2 + -5;
      iVar8 = (param_1[1] - 3) + param_2;
      for (uVar12 = 0; uVar12 != uVar9; uVar12 = uVar12 + 1) {
        if ((uVar11 >> 8 == (uint)*(byte *)(iVar8 + 1)) &&
           ((uint)*(byte *)(iVar8 + 2) == (uVar11 & 0xff))) {
          *(undefined1 *)(iVar16 + 4) = 0;
          *(undefined1 *)(iVar16 + 3) = 0;
        }
        else {
          *(undefined1 *)(iVar16 + 4) = 0xff;
          *(undefined1 *)(iVar16 + 3) = 0xff;
        }
        *(undefined1 *)(iVar16 + 2) = *(undefined1 *)(iVar8 + 2);
        *(undefined1 *)(iVar16 + 1) = *(undefined1 *)(iVar8 + 1);
        iVar16 = iVar16 + -4;
        iVar8 = iVar8 + -2;
      }
    }
    *(undefined1 *)(param_1 + 2) = 4;
    *(undefined1 *)((int)param_1 + 10) = 2;
    bVar7 = *(char *)((int)param_1 + 9) << 1;
  }
  else {
    if ((char)param_1[2] != '\x02') {
      return;
    }
    if (param_3 == 0) {
      return;
    }
    if (*(char *)((int)param_1 + 9) == '\b') {
      cVar1 = *(char *)(param_3 + 2);
      cVar2 = *(char *)(param_3 + 4);
      cVar6 = *(char *)(param_3 + 6);
      iVar16 = param_2 + uVar9 * 4 + -5;
      iVar8 = (param_1[1] - 4) + param_2;
      for (uVar11 = 0; uVar11 != uVar9; uVar11 = uVar11 + 1) {
        if ((*(char *)(iVar8 + 1) == cVar1) && (*(char *)(iVar8 + 2) == cVar2)) {
          if (*(char *)(iVar8 + 3) == cVar6) {
            uVar10 = 0;
          }
          else {
            uVar10 = 0xff;
          }
        }
        else {
          uVar10 = 0xff;
        }
        *(undefined1 *)(iVar16 + 4) = uVar10;
        *(undefined1 *)(iVar16 + 3) = *(undefined1 *)(iVar8 + 3);
        *(undefined1 *)(iVar16 + 2) = *(undefined1 *)(iVar8 + 2);
        *(undefined1 *)(iVar16 + 1) = *(undefined1 *)(iVar8 + 1);
        iVar16 = iVar16 + -4;
        iVar8 = iVar8 + -3;
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      uVar3 = *(ushort *)(param_3 + 2);
      uVar4 = *(ushort *)(param_3 + 4);
      uVar5 = *(ushort *)(param_3 + 6);
      iVar16 = param_2 + uVar9 * 8 + -9;
      iVar8 = (param_1[1] - 7) + param_2;
      for (uVar11 = 0; uVar11 != uVar9; uVar11 = uVar11 + 1) {
        if ((((((ushort)*(byte *)(iVar8 + 1) == uVar3 >> 8) && (*(char *)(iVar8 + 2) == (char)uVar3)
              ) && ((ushort)*(byte *)(iVar8 + 3) == uVar4 >> 8)) &&
            ((*(char *)(iVar8 + 4) == (char)uVar4 && ((ushort)*(byte *)(iVar8 + 5) == uVar5 >> 8))))
           && (*(char *)(iVar8 + 6) == (char)uVar5)) {
          *(undefined1 *)(iVar16 + 8) = 0;
          *(undefined1 *)(iVar16 + 7) = 0;
        }
        else {
          *(undefined1 *)(iVar16 + 8) = 0xff;
          *(undefined1 *)(iVar16 + 7) = 0xff;
        }
        *(undefined1 *)(iVar16 + 6) = *(undefined1 *)(iVar8 + 6);
        *(undefined1 *)(iVar16 + 5) = *(undefined1 *)(iVar8 + 5);
        *(undefined1 *)(iVar16 + 4) = *(undefined1 *)(iVar8 + 4);
        *(undefined1 *)(iVar16 + 3) = *(undefined1 *)(iVar8 + 3);
        *(undefined1 *)(iVar16 + 2) = *(undefined1 *)(iVar8 + 2);
        *(undefined1 *)(iVar16 + 1) = *(undefined1 *)(iVar8 + 1);
        iVar16 = iVar16 + -8;
        iVar8 = iVar8 + -6;
      }
    }
    *(undefined1 *)(param_1 + 2) = 6;
    *(undefined1 *)((int)param_1 + 10) = 4;
    bVar7 = *(char *)((int)param_1 + 9) << 2;
  }
  *(byte *)((int)param_1 + 0xb) = bVar7;
  if (bVar7 < 8) {
    uVar9 = bVar7 * uVar9 + 7 >> 3;
  }
  else {
    uVar9 = (bVar7 >> 3) * uVar9;
  }
  param_1[1] = uVar9;
  return;
}
