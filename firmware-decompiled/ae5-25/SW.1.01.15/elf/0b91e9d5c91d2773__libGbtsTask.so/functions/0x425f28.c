// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00425f28
// 地址：0x425f28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00425f28(int param_1)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;

  bVar4 = *(byte *)(param_1 + 0x1ea);
  uVar5 = (uint)(bVar4 >> 1);
  if (uVar5 == 0) {
    uVar7 = 0xff;
  }
  else {
    uVar7 = 0;
    if ((bVar4 >> 1 & 0xf) == 0) {
      uVar7 = 4;
      uVar5 = (uint)(bVar4 >> 5);
    }
    if ((uVar5 & 3) == 0) {
      uVar7 = uVar7 + 2;
      uVar5 = uVar5 >> 2;
    }
    if ((uVar5 & 1) == 0) {
      uVar7 = uVar7 + 1;
    }
  }
  bVar1 = *(byte *)(param_1 + 0x1ec);
  uVar5 = (uint)(bVar1 >> 1);
  if (uVar5 == 0) {
    uVar6 = 0xff;
  }
  else {
    uVar6 = 0;
    if ((bVar1 >> 1 & 0xf) == 0) {
      uVar6 = 4;
      uVar5 = (uint)(bVar1 >> 5);
    }
    if ((uVar5 & 3) == 0) {
      uVar6 = uVar6 + 2;
      uVar5 = uVar5 >> 2;
    }
    if ((uVar5 & 1) == 0) {
      uVar6 = uVar6 + 1;
    }
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x1f2);
  if ((((uVar5 < 0x17) && (*(int *)(uVar5 * 8 + 0x2290000) != 0)) &&
      ((&DAT_0c480005)[uVar5 * 8] == '\x03')) &&
     (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) != '\0')) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  piVar9 = (int *)(param_1 + 0x300);
  if ((((*(short *)(param_1 + 0x222) == 0xf) && (*(ushort *)(param_1 + 0x224) == 0x24ff0000)) &&
      ((uVar5 < 0x17 &&
       ((*(int *)(uVar5 * 8 + 0x2290000) != 0 && ((&DAT_0c480005)[uVar5 * 8] == '\x01')))))) &&
     ((*piVar9 << 0x1c < 0 &&
      (0x8000000 <
       ((*(int *)(param_1 + 0x168) - *(int *)(_DAT_33400018 + 0x10)) + 0x140U & 0xfffffff))))) {
    return 2;
  }
  if ((3 < uVar7) || ((4 < uVar6 && (bVar1 != 0)))) {
    if (*(short *)(param_1 + 0x13a) != 1) {
      if (bVar2) {
        return 3;
      }
      return 2;
    }
    if (bVar2) {
      return 3;
    }
  }
  bVar4 = *(byte *)(param_1 + 0x1ed) & bVar4;
  bVar1 = *(byte *)(param_1 + 0x1ee) | *(byte *)(param_1 + 0x1ef) | *(byte *)(param_1 + 0x1f0);
  bVar3 = bVar1 >> 1;
  uVar12 = (uint)bVar3;
  if (uVar12 == 0) {
    uVar8 = 0xff;
  }
  else {
    uVar8 = 0;
    uVar10 = uVar12;
    if ((bVar3 & 0xf) == 0) {
      uVar8 = 4;
      uVar10 = (uint)(bVar1 >> 5);
    }
    if ((uVar10 & 3) == 0) {
      uVar8 = uVar8 + 2;
      uVar10 = uVar10 >> 2;
    }
    if ((uVar10 & 1) == 0) {
      uVar8 = uVar8 + 1;
    }
  }
  uVar10 = (uint)*(byte *)(param_1 + 0x1e7);
  if (uVar10 == 0) {
    if ((((bVar4 & 2) != 0) && (*(int *)(param_1 + 0x20) == 0)) &&
       ((((0x16 < uVar5 ||
          ((((*(int *)(uVar5 * 8 + 0x2600000) == 0 || (*(char *)(uVar5 * 8 + 0x2600004) != '\x01'))
            || ((*(byte *)(param_1 + 0x2b6) & 1) == 0)) ||
           ((-1 < (int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e) ||
            (iVar11 = (uint)*(byte *)(param_1 + 0x2b5) * 0x28,
            *(int *)(iVar11 + 0x260000c) == *(int *)(&DAT_02600010 + iVar11))))))) &&
         (*(int *)(param_1 + 8) == 0)) && (*(char *)(param_1 + 0x1e8) != '\0')))) {
      *(undefined1 *)(param_1 + 0x1e7) = 1;
      return 1;
    }
    if (3 < uVar7) {
      return 2;
    }
    if (0x16 < uVar5) {
      return 1;
    }
    if (*(int *)(uVar5 * 8 + 0xc48e041) == 0) {
      return 1;
    }
    if (*(char *)(uVar5 * 8 + 0xc48e045) != '\x01') {
      return 1;
    }
    if (-1 < *piVar9 << 0x1c) {
      return 1;
    }
    if (2 < uVar7) {
      return 1;
    }
    if (uVar8 < 4) {
      return 1;
    }
    bVar4 = *(char *)(uVar5 * 0x50 + -0x7a23ffc2) + 1;
    *(byte *)(uVar5 * 0x50 + -0x7a23ffc2) = bVar4;
    iVar11 = (uint)*(byte *)(param_1 + 0x1f2) * 0x50 + -0x7a23ffe0;
  }
  else {
    if ((((bVar3 & 1) != 0) || (*(int *)(param_1 + 0x20) != 0)) ||
       ((((uVar5 < 0x17 &&
          (((*(int *)(uVar5 * 8 + 0xc48e041) != 0 && (*(char *)(uVar5 * 8 + 0x2600004) == '\x01'))
           && ((*(byte *)(param_1 + 0x2b6) & 1) != 0)))) &&
         (((int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e) < 0 &&
          (iVar11 = (uint)*(byte *)(param_1 + 0x2b5) * 0x28,
          *(int *)(iVar11 + 0x260000c) != *(int *)(&DAT_02600010 + iVar11))))) ||
        (*(int *)(param_1 + 8) != 0)))) {
      *(undefined1 *)(param_1 + 0x1e7) = 0;
      return 1;
    }
    if ((bVar4 & 2) != 0) {
      if (uVar12 == 0) {
        bVar4 = 0xff;
      }
      else {
        bVar4 = 0;
        if ((bVar3 & 0xf) == 0) {
          bVar4 = 4;
          uVar12 = (uint)(bVar1 >> 5);
        }
        if ((uVar12 & 3) == 0) {
          bVar4 = bVar4 + 2;
          uVar12 = uVar12 >> 2;
        }
        if ((uVar12 & 1) == 0) {
          bVar4 = bVar4 + 1;
        }
      }
      if (*(byte *)(param_1 + 0x1e8) <= bVar4) {
        bVar4 = *(byte *)(param_1 + 0x1e8);
      }
      *(byte *)(param_1 + 0x1e7) = bVar4;
      return 0;
    }
    if ((uVar7 < uVar10) && (uVar6 < uVar10)) {
      return 0;
    }
    if ((((0x16 < uVar5) || (*(int *)(uVar5 * 8 + 0xc48e041) == 0)) ||
        (*(char *)(uVar5 * 8 + 0xc48e045) != '\x01')) ||
       (((-1 < *piVar9 << 0x1c || (2 < uVar7)) || (uVar8 < 4)))) {
      if (uVar10 + 3 < uVar7) {
        return 2;
      }
      return 1;
    }
    bVar4 = *(char *)(uVar5 * 0x50 + -0x3ffbd) + 1;
    *(byte *)(uVar5 * 0x50 + -0x3ffbd) = bVar4;
    iVar11 = (uint)*(byte *)(param_1 + 0x1f2) * 0x50 + -0x3ffdb;
  }
  if (bVar4 < 10) {
    return 0;
  }
  if (bVar4 == 0xc) {
    *(undefined1 *)(iVar11 + 0x1e) = 0;
  }
  return 1;
}
