// 功能：QCA6125 补丁 0x2863e，读取 +3 的子命令，申请 0xfcda 的两字节响应，按类型检查字段并写入结果码和子命令。
// 名称：FUN_000edcbe
// 地址：0xedcbe
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2863e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000edcbe(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  byte *pbVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  undefined1 uVar13;
  byte bVar14;

  bVar1 = *(byte *)(param_1 + 3);
  uVar13 = 0;
  iVar6 = (*(code *)*_DAT_000288c4)(_DAT_000288c0,2);
  iVar8 = _DAT_000288dc;
  pbVar4 = _DAT_000288d4;
  iVar7 = _DAT_000288d0;
  if (iVar6 == 0) {
    return;
  }
  if (bVar1 == 5) {
    uVar11 = *(ushort *)(param_1 + 4) & 0xfff;
    if (((uVar11 < 0x17) && (*(int *)(_DAT_000288cc + uVar11 * 8) != 0)) &&
       (*(char *)(uVar11 * 8 + _DAT_000288cc + 4) == '\x01')) {
      *(undefined1 *)(uVar11 * 0x50 + _DAT_000288c8 + 0x48) = 0;
      goto LAB_00028684;
    }
  }
  else if (bVar1 < 6) {
    if (bVar1 == 0) {
      bVar14 = *_DAT_000288d4;
      uVar11 = 0;
      if (bVar14 != 0) {
        uVar3 = *_DAT_000288fc;
        do {
          iVar8 = *(int *)(iVar7 + uVar11 * 4);
          if ((iVar8 != 0) &&
             (iVar12 = (uint)*(byte *)(iVar8 + 0x1f2) * 0x50 + _DAT_000288c8,
             *(char *)(iVar12 + 0x47) == '\x01')) {
            *(undefined1 *)(iVar12 + 0x47) = 0;
            *(undefined1 *)(iVar8 + 0x105) = uVar3;
          }
          uVar11 = uVar11 + 1 & 0xff;
        } while (uVar11 < bVar14);
      }
      goto LAB_00028684;
    }
    if (bVar1 == 1) {
      uVar11 = 0;
      if (*_DAT_000288d4 != 0) {
        do {
          iVar7 = *(int *)(_DAT_000288d0 + uVar11 * 4);
          if (((iVar7 != 0) && (*(char *)(iVar7 + 0x1e6) == -0x7f)) &&
             (*(int *)(iVar7 + 0x300) << 0xf < 0)) {
            *(undefined1 *)((uint)*(byte *)(iVar7 + 0x1f2) * 0x50 + _DAT_000288c8 + 0x47) = 1;
            cVar10 = *_DAT_000288e0;
            *(char *)(iVar7 + 0x105) = cVar10;
            if (((*(byte *)(iVar8 + 0x1d) & 1) != 0) ||
               ((*_DAT_000288e4 != '\x01' && (*_DAT_000288e8 != '\x01')))) {
              if (*(char *)(*(int *)(iVar7 + 0x164) + 0x1d) == '\0') {
                bVar14 = *(byte *)(iVar7 + _DAT_000288ec + 5);
              }
              else {
                bVar14 = *(byte *)(iVar7 + _DAT_000288ec + 6);
              }
              if (-1 < (int)((uint)bVar14 << 0x1c)) {
                cVar2 = *(char *)(iVar8 + 0x1e);
                if (cVar2 != '\0') {
                  cVar10 = cVar2;
                }
                *(char *)(iVar7 + 0x105) = cVar10;
              }
            }
            puVar5 = _DAT_000288f0;
            *_DAT_000288f0 = (uint)*(byte *)(iVar7 + 0x1f2);
            puVar5[1] = (uint)*(byte *)(iVar7 + 0x105);
            (*(code *)*_DAT_000288f8)(0x20c,1,0,_DAT_000288f0,8,_DAT_000288f4,0);
          }
          uVar11 = uVar11 + 1 & 0xff;
        } while (uVar11 < *pbVar4);
      }
      goto LAB_00028684;
    }
    if (bVar1 != 4) goto LAB_00028682;
    uVar11 = *(ushort *)(param_1 + 4) & 0xfff;
    if (((uVar11 < 0x17) && (*(int *)(_DAT_000288cc + uVar11 * 8) != 0)) &&
       (*(char *)(uVar11 * 8 + _DAT_000288cc + 4) == '\x01')) {
      *(undefined1 *)(uVar11 * 0x50 + _DAT_000288c8 + 0x48) = 1;
      goto LAB_00028684;
    }
  }
  else {
    if (bVar1 != 6) {
      if (bVar1 == 0xe) {
        if (((*(byte *)(param_1 + 2) < 2) ||
            (uVar11 = (uint)*(byte *)(param_1 + 4),
            (uint)*(byte *)(param_1 + 2) != (uVar11 * 2 + 2 & 0xff))) || (3 < uVar11)) {
LAB_00028870:
          uVar13 = 0x12;
        }
        else {
          uVar9 = 0;
          if (uVar11 != 0) {
            do {
              iVar8 = uVar9 * 2 + param_1;
              iVar7 = (int)*(char *)(iVar8 + 6);
              if (((iVar7 != -0x80) && (0xcf < iVar7 + 0x7fU)) || (2 < *(byte *)(iVar8 + 5)))
              goto LAB_00028870;
              uVar9 = uVar9 + 1 & 0xff;
            } while (uVar9 < uVar11);
          }
          uVar13 = 0;
          uVar9 = 0;
          if (uVar11 != 0) {
            do {
              iVar7 = uVar9 * 2 + param_1;
              FUN_000edbb8(*(undefined1 *)(iVar7 + 5),(int)*(char *)(iVar7 + 6));
              uVar9 = uVar9 + 1 & 0xff;
            } while (uVar9 < *(byte *)(param_1 + 4));
          }
          FUN_000edad0(param_1,0xe);
        }
        goto LAB_00028684;
      }
LAB_00028682:
      uVar13 = 1;
      goto LAB_00028684;
    }
    iVar7 = (int)*(char *)(param_1 + 4);
    if ((*(char *)(param_1 + 2) == '\x02') && ((iVar7 == -0x80 || (iVar7 + 0x7fU < 0xd0)))) {
      bVar14 = 0;
      do {
        FUN_000edbb8(bVar14,iVar7);
        bVar14 = bVar14 + 1;
      } while (bVar14 < 3);
      FUN_000edad0(param_1,6);
      goto LAB_00028684;
    }
  }
  uVar13 = 0x12;
LAB_00028684:
  *(undefined1 *)(iVar6 + 5) = uVar13;
  *(byte *)(iVar6 + 6) = bVar1;
  (*(code *)*_DAT_000288d8)(iVar6);
  return;
}
