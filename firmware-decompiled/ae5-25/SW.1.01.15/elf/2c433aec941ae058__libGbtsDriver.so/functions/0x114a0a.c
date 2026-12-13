// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00114a0a
// 地址：0x114a0a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00114a0a(int param_1)

{
  bool bVar1;
  byte bVar2;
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

  bVar3 = *(byte *)(param_1 + 0x1ea);
  uVar5 = (uint)(bVar3 >> 1);
  if (uVar5 == 0) {
    uVar7 = 0xff;
  }
  else {
    uVar7 = 0;
    if ((bVar3 >> 1 & 0xf) == 0) {
      uVar7 = 4;
      uVar5 = (uint)(bVar3 >> 5);
    }
    if ((uVar5 & 3) == 0) {
      uVar7 = uVar7 + 2;
      uVar5 = uVar5 >> 2;
    }
    if ((uVar5 & 1) == 0) {
      uVar7 = uVar7 + 1;
    }
  }
  bVar4 = *(byte *)(param_1 + 0x1ec);
  uVar5 = (uint)(bVar4 >> 1);
  if (uVar5 == 0) {
    uVar6 = 0xff;
  }
  else {
    uVar6 = 0;
    if ((bVar4 >> 1 & 0xf) == 0) {
      uVar6 = 4;
      uVar5 = (uint)(bVar4 >> 5);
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
  if ((((uVar5 < 0x17) && (*(int *)(uVar5 * 8 + 0xc48) != 0)) &&
      (*(char *)(uVar5 * 8 + 0xc4c) == '\x03')) &&
     (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) != '\0')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  piVar9 = (int *)(param_1 + 0x300);
  if ((((*(short *)(param_1 + 0x222) == 0xf) && (*(short *)(param_1 + 0x224) == 0x229)) &&
      ((uVar5 < 0x17 &&
       ((*(int *)(uVar5 * 8 + 0xc48) != 0 && (*(char *)(uVar5 * 8 + 0xc4c) == '\x01')))))) &&
     ((*piVar9 << 0x1c < 0 &&
      (0x8000000 <
       ((*(int *)(param_1 + 0x168) - *(int *)(_DAT_00000aec + 0x10)) + 0x140U & 0xfffffff))))) {
    return 2;
  }
  if ((3 < uVar7) || ((4 < uVar6 && (bVar4 != 0)))) {
    if (*(short *)(param_1 + 0x13a) != 1) {
      if (bVar1) {
        return 3;
      }
      return 2;
    }
    if (bVar1) {
      return 3;
    }
  }
  bVar3 = *(byte *)(param_1 + 0x1ed) & bVar3;
  bVar4 = *(byte *)(param_1 + 0x1ee) | *(byte *)(param_1 + 0x1ef) | *(byte *)(param_1 + 0x1f0);
  bVar2 = bVar4 >> 1;
  uVar12 = (uint)bVar2;
  if (uVar12 == 0) {
    uVar8 = 0xff;
  }
  else {
    uVar8 = 0;
    uVar10 = uVar12;
    if ((bVar2 & 0xf) == 0) {
      uVar8 = 4;
      uVar10 = (uint)(bVar4 >> 5);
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
    if ((((bVar3 & 2) != 0) && (*(int *)(param_1 + 0x20) == 0)) &&
       ((((0x16 < uVar5 ||
          ((((*(int *)(uVar5 * 8 + 0xc48) == 0 || (*(char *)(uVar5 * 8 + 0xc4c) != '\x01')) ||
            ((*(byte *)(param_1 + 0x2b6) & 1) == 0)) ||
           ((-1 < (int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e) ||
            (iVar11 = (uint)*(byte *)(param_1 + 0x2b5) * 0x28,
            *(int *)(iVar11 + 0x26c) == *(int *)(iVar11 + 0x270))))))) &&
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
    if (*(int *)(uVar5 * 8 + 0xc48) == 0) {
      return 1;
    }
    if (*(char *)(uVar5 * 8 + 0xc4c) != '\x01') {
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
    bVar4 = (&DAT_0005861a)[uVar5 * 0x50] + 1;
    (&DAT_0005861a)[uVar5 * 0x50] = bVar4;
    bVar3 = *(byte *)(param_1 + 0x1f2);
  }
  else {
    if ((((bVar2 & 1) != 0) || (*(int *)(param_1 + 0x20) != 0)) ||
       ((((uVar5 < 0x17 &&
          (((*(int *)(uVar5 * 8 + 0xc48) != 0 && (*(char *)(uVar5 * 8 + 0xc4c) == '\x01')) &&
           ((*(byte *)(param_1 + 0x2b6) & 1) != 0)))) &&
         (((int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e) < 0 &&
          (iVar11 = (uint)*(byte *)(param_1 + 0x2b5) * 0x28,
          *(int *)(iVar11 + 0x26c) != *(int *)(iVar11 + 0x270))))) || (*(int *)(param_1 + 8) != 0)))
       ) {
      *(undefined1 *)(param_1 + 0x1e7) = 0;
      return 1;
    }
    if ((bVar3 & 2) != 0) {
      if (uVar12 == 0) {
        bVar3 = 0xff;
      }
      else {
        bVar3 = 0;
        if ((bVar2 & 0xf) == 0) {
          bVar3 = 4;
          uVar12 = (uint)(bVar4 >> 5);
        }
        if ((uVar12 & 3) == 0) {
          bVar3 = bVar3 + 2;
          uVar12 = uVar12 >> 2;
        }
        if ((uVar12 & 1) == 0) {
          bVar3 = bVar3 + 1;
        }
      }
      if (*(byte *)(param_1 + 0x1e8) <= bVar3) {
        bVar3 = *(byte *)(param_1 + 0x1e8);
      }
      *(byte *)(param_1 + 0x1e7) = bVar3;
      return 0;
    }
    if ((uVar7 < uVar10) && (uVar6 < uVar10)) {
      return 0;
    }
    if ((((0x16 < uVar5) || (*(int *)(uVar5 * 8 + 0xc48) == 0)) ||
        (*(char *)(uVar5 * 8 + 0xc4c) != '\x01')) ||
       (((-1 < *piVar9 << 0x1c || (2 < uVar7)) || (uVar8 < 4)))) {
      if (uVar10 + 3 < uVar7) {
        return 2;
      }
      return 1;
    }
    bVar4 = (&DAT_0005861a)[uVar5 * 0x50] + 1;
    (&DAT_0005861a)[uVar5 * 0x50] = bVar4;
    bVar3 = *(byte *)(param_1 + 0x1f2);
  }
  if (bVar4 < 10) {
    return 0;
  }
  if (bVar4 == 0xc) {
    (&DAT_0005861a)[(uint)bVar3 * 0x50] = 0;
  }
  return 1;
}
