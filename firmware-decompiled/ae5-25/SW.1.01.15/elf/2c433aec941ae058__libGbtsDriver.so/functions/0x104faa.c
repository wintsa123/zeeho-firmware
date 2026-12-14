// 功能：QCA6125 补丁 0x3f92a，为多组候选初始化编号 0xff，并按输入值筛选和统计有效项，更新三条区域记录。
// 名称：FUN_00104faa
// 地址：0x104faa
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3f92a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00104faa(int param_1)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  char *pcVar12;
  char cVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uStack_40;
  char acStack_24 [8];
  int iStack_1c;

  iVar3 = _DAT_0003facc;
  iVar7 = _DAT_0003fab8;
  iVar4 = *_DAT_0003fab4;
  iStack_1c = iVar4;
  uVar9 = 0;
  acStack_24[0] = '\0';
  acStack_24[1] = '\0';
  acStack_24[2] = '\0';
  acStack_24[3] = '\0';
  do {
    acStack_24[uVar9 + 4] = -1;
    cVar13 = -0x7f;
    uVar5 = 0;
    do {
      if (*(char *)(param_1 + uVar5 * 4) != '\0') {
        cVar2 = *(char *)(uVar5 * 4 + param_1 + 3);
        if ((cVar13 < cVar2) && (acStack_24[uVar5] == '\0')) {
          acStack_24[uVar9 + 4] = (char)uVar5;
          cVar13 = cVar2;
        }
      }
      uVar5 = uVar5 + 1 & 0xff;
    } while (uVar5 < 3);
    if ((byte)acStack_24[uVar9 + 4] != 0xff) {
      acStack_24[(byte)acStack_24[uVar9 + 4]] = '\x01';
    }
    uVar9 = uVar9 + 1 & 0xff;
  } while (uVar9 < 3);
  puVar10 = (ushort *)(_DAT_0003fab8 + 4);
  uVar1 = *puVar10;
  pcVar6 = (char *)(_DAT_0003fab8 + 2);
  if (uVar1 != 0) {
    uVar9 = (uint)*(ushort *)(_DAT_0003facc + 0xe) << *(sbyte *)(_DAT_0003fad0 + 0x1e);
    if ((uVar9 & 0xffff) < (uint)uVar1) {
      *puVar10 = uVar1 - (short)uVar9;
      *pcVar6 = *pcVar6 + -3;
    }
    else {
      *puVar10 = 0;
    }
  }
  puVar10 = (ushort *)(iVar7 + 10);
  uVar1 = *puVar10;
  if (uVar1 != 0) {
    uVar9 = (uint)*(ushort *)(iVar3 + 0xe) << *(sbyte *)(_DAT_0003fad0 + 0x1e);
    if ((uVar9 & 0xffff) < (uint)uVar1) {
      *puVar10 = uVar1 - (short)uVar9;
      *(char *)(iVar7 + 8) = *(char *)(iVar7 + 8) + -3;
    }
    else {
      *puVar10 = 0;
    }
  }
  puVar10 = (ushort *)(iVar7 + 0x10);
  uVar1 = *puVar10;
  if (uVar1 != 0) {
    uVar9 = (uint)*(ushort *)(iVar3 + 0xe) << *(sbyte *)(_DAT_0003fad0 + 0x1e);
    if ((uVar9 & 0xffff) < (uint)uVar1) {
      *puVar10 = uVar1 - (short)uVar9;
      *(char *)(iVar7 + 0xe) = *(char *)(iVar7 + 0xe) + -3;
    }
    else {
      *puVar10 = 0;
    }
  }
  acStack_24[0] = '\0';
  acStack_24[1] = '\0';
  acStack_24[2] = '\0';
  acStack_24[3] = '\0';
  uStack_40 = 0;
  do {
    if ((byte)acStack_24[uStack_40 + 4] < 3) {
      uVar9 = 0;
      iVar7 = (uint)(byte)acStack_24[uStack_40 + 4] * 4 + param_1;
      do {
        iVar17 = uVar9 * 6;
        iVar18 = iVar17 + _DAT_0003fab8;
        if (*(short *)(iVar18 + 4) != 0) {
          uVar5 = (uint)*(byte *)(_DAT_0003fab8 + iVar17);
          uVar14 = (uint)*(byte *)(iVar7 + 2);
          if (uVar5 < uVar14) {
            bVar8 = *(byte *)(iVar18 + 1);
            uVar11 = (uint)bVar8;
            uVar15 = (uint)*(byte *)(iVar7 + 1);
            if (uVar15 < uVar11) {
              iVar16 = uVar11 - uVar5;
              if ((int)((uVar14 - uVar15) + 1) < iVar16 + 1) {
                iVar16 = uVar14 - uVar15;
              }
              if (uVar11 <= uVar14) {
                uVar14 = uVar11;
              }
              if (uVar5 <= uVar15) {
                uVar5 = uVar15;
              }
              uVar5 = func_0x00055404(((uVar14 - uVar5) + 1 & 0xff) * 100,iVar16 + 1U & 0xff);
              iVar16 = _DAT_0003fab8;
              if (0x3c < uVar5) {
                if (*(byte *)(iVar7 + 2) + 2 < (uint)*(byte *)(uVar9 * 6 + _DAT_0003fab8 + 1)) {
                  *(byte *)(iVar18 + 1) = bVar8 - 1;
                }
                if ((2 < *(byte *)(iVar7 + 1)) &&
                   ((int)(uint)*(byte *)(iVar16 + iVar17) < (int)(*(byte *)(iVar7 + 1) - 2))) {
                  *(byte *)(iVar16 + iVar17) = *(byte *)(iVar16 + iVar17) + 1;
                }
                *(undefined2 *)(iVar18 + 4) = *(undefined2 *)(iVar3 + 0x12);
                *(undefined1 *)(iVar18 + 2) = *(undefined1 *)(iVar7 + 3);
                bVar8 = *(byte *)(iVar16 + iVar17);
                if (*(byte *)(iVar7 + 1) < *(byte *)(iVar16 + iVar17)) {
                  bVar8 = *(byte *)(iVar7 + 1);
                }
                *(byte *)(iVar16 + iVar17) = bVar8;
                bVar8 = *(byte *)(iVar18 + 1);
                if (*(byte *)(iVar18 + 1) <= *(byte *)(iVar7 + 2)) {
                  bVar8 = *(byte *)(iVar7 + 2);
                }
                *(byte *)(iVar18 + 1) = bVar8;
                acStack_24[uVar9] = '\x01';
                if (uVar9 != 0xff) goto LAB_0003fb4c;
                break;
              }
            }
          }
        }
        uVar9 = uVar9 + 1 & 0xff;
      } while (uVar9 < 3);
      uVar9 = (*(code *)*_DAT_0003ff14)((int)*(char *)(iVar7 + 3));
      pcVar6 = _DAT_0003ff18;
      if (uVar9 < 3) {
        iVar17 = uVar9 * 6;
        *(undefined2 *)(_DAT_0003ff18 + iVar17 + 4) = *(undefined2 *)(iVar3 + 0x12);
        pcVar6[iVar17 + 2] = *(char *)(iVar7 + 3);
        pcVar6[iVar17] = *(char *)(iVar7 + 1);
        pcVar6[iVar17 + 1] = *(char *)(iVar7 + 2);
        acStack_24[uVar9] = '\x01';
      }
    }
LAB_0003fb4c:
    pcVar6 = _DAT_0003ff18;
    uStack_40 = uStack_40 + 1 & 0xff;
    if (2 < uStack_40) {
      if ((acStack_24[0] == '\0') && (*(short *)(_DAT_0003ff18 + 4) != 0)) {
        cVar13 = _DAT_0003ff18[1];
        bVar8 = cVar13 - *_DAT_0003ff18;
        if ((0xf < (byte)(bVar8 + 1)) && (_DAT_0003ff18[1] = cVar13 + -1, 0xf < bVar8)) {
          *pcVar6 = *pcVar6 + '\x01';
        }
      }
      pcVar12 = pcVar6 + 6;
      if ((acStack_24[1] == '\0') && (*(short *)(pcVar6 + 10) != 0)) {
        cVar13 = pcVar6[7];
        bVar8 = cVar13 - *pcVar12;
        if ((0xf < (byte)(bVar8 + 1)) && (pcVar6[7] = cVar13 + -1, 0xf < bVar8)) {
          *pcVar12 = *pcVar12 + '\x01';
        }
      }
      pcVar12 = pcVar6 + 0xc;
      if ((acStack_24[2] == '\0') && (*(short *)(pcVar6 + 0x10) != 0)) {
        cVar13 = pcVar6[0xd];
        bVar8 = cVar13 - *pcVar12;
        if ((0xf < (byte)(bVar8 + 1)) && (pcVar6[0xd] = cVar13 + -1, 0xf < bVar8)) {
          *pcVar12 = *pcVar12 + '\x01';
        }
      }
      if (iStack_1c != iVar4) {
        func_0x00055410();
      }
      return;
    }
  } while( true );
}
