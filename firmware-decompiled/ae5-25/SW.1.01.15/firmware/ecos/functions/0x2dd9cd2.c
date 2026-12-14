// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d98016、FUN_ram_02da3cce、FUN_ram_02da3cda、FUN_ram_02e6869e，使用字符串 "display cc "，并访问全局量 LAB_ram_02dd9d86，根据条件分支处理。
// 名称：FUN_ram_02dd9cd2
// 地址：0x2dd9cd2
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd9cd2(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  int iVar15;

  iVar11 = *(int *)(param_1 + 0x10);
  pcVar12 = (char *)(iVar11 + 0x2d2d0);
  iVar15 = *(int *)(*(int *)(iVar11 + 0x2d400) + 0x1bc) << 3;
  *(code **)(iVar11 + 8) = FUN_ram_02dd8fc6;
  if (*pcVar12 == '\0') {
    if ((*(byte *)(iVar11 + 0x2d340) >> 4 & 1) == 0) {
      cVar1 = FUN_ram_02d98016(8);
      if (cVar1 != -1) {
        if (cVar1 == -0x4b) {
          if (*pcVar12 != '\0') goto LAB_ram_02dd9d86;
          goto LAB_ram_02dd9da2;
        }
LAB_ram_02dda128:
        iVar14 = 1;
        iVar13 = 8;
        goto LAB_ram_02dd9d66;
      }
      if (*pcVar12 != '\0') goto LAB_ram_02dd9d62;
    }
    else if ((_DAT_ram_9c00f020 & 0xff) != 0xff) {
      if ((_DAT_ram_9c00f020 & 0xff) != 0xb5) goto LAB_ram_02dda128;
LAB_ram_02dd9da2:
      if ((*(byte *)(iVar11 + 0x2d340) >> 4 & 1) == 0) {
        sVar4 = FUN_ram_02d98016(0x10);
        if (sVar4 == 0x31) {
          if (*(char *)(iVar11 + 0x2d2d0) != '\0') goto LAB_ram_02dd9dc4;
          goto LAB_ram_02dd9de8;
        }
      }
      else if ((_DAT_ram_9c00f040 & 0xffff) == 0x31) {
LAB_ram_02dd9de8:
        if ((*(byte *)(iVar11 + 0x2d340) >> 4 & 1) == 0) {
          iVar13 = FUN_ram_02d98016(0x20);
          if (iVar13 == 0x44544731) {
            if (*(char *)(iVar11 + 0x2d2d0) != '\0') goto LAB_ram_02dd9e10;
            goto LAB_ram_02dd9e26;
          }
        }
        else {
          iVar13 = _DAT_ram_9c00f000;
          if (_DAT_ram_9c00f000 == 0x44544731) {
LAB_ram_02dd9e26:
            if ((*(byte *)(iVar11 + 0x2d340) >> 4 & 1) == 0) {
              bVar2 = FUN_ram_02d98016(8);
            }
            else {
              bVar2 = (byte)_DAT_ram_9c00f020;
            }
            goto LAB_ram_02dd9e42;
          }
        }
LAB_ram_02dd9ebc:
        if (iVar13 == 0x47413934) {
          iVar5 = FUN_ram_02da3cce();
          iVar14 = FUN_ram_02da3cda();
          if (iVar5 == 0) {
            FUN_ram_02e6869e("display cc\n");
            if (*(char *)(iVar11 + 0x2d2d0) == '\0') {
              if ((*(byte *)(iVar11 + 0x2d340) >> 4 & 1) == 0) {
                uVar10 = FUN_ram_02d98016(8);
              }
              else {
                uVar10 = _DAT_ram_9c00f020;
              }
            }
            else {
              uVar10 = _DAT_ram_9c00d420;
            }
            if ((*(char *)(iVar11 + 0x2d2d0) == '\0') &&
               ((*(byte *)(iVar11 + 0x2d340) >> 4 & 1) == 0)) {
              FUN_ram_02d98016(8);
            }
            puVar9 = (undefined1 *)(iVar11 + 0x2d327);
            cVar1 = '\0';
            iVar13 = 0x48;
            for (uVar6 = 0; uVar6 < (uVar10 & 0x1f); uVar6 = uVar6 + 1) {
              if (*(char *)(iVar11 + 0x2d2d0) == '\0') {
                if ((*(byte *)(iVar11 + 0x2d340) >> 4 & 1) == 0) {
                  uVar7 = FUN_ram_02d98016(8);
                }
                else {
                  uVar7 = _DAT_ram_9c00f020;
                }
              }
              else {
                uVar7 = _DAT_ram_9c00d420;
              }
              iVar14 = iVar13 + 8;
              if (((uVar7 & 3) < 2) && (uVar6 < 3)) {
                uVar8 = uVar7 >> 2 & 1;
                puVar9[-3] = (char)uVar8;
                puVar9[-6] = (byte)(uVar7 & 3) | (byte)(uVar8 << 7);
                if (*(char *)(iVar11 + 0x2d2d0) == '\0') {
                  if ((*(byte *)(iVar11 + 0x2d340) >> 4 & 1) == 0) {
                    uVar3 = FUN_ram_02d98016(8);
                    *puVar9 = uVar3;
                    uVar3 = FUN_ram_02d98016(8);
                  }
                  else {
                    *puVar9 = (char)_DAT_ram_9c00f020;
                    uVar3 = (undefined1)_DAT_ram_9c00f020;
                  }
                }
                else {
                  *puVar9 = (char)_DAT_ram_9c00d420;
                  uVar3 = (undefined1)_DAT_ram_9c00d420;
                }
                puVar9[3] = uVar3;
                cVar1 = cVar1 + '\x01';
                iVar14 = iVar13 + 0x18;
              }
              puVar9 = puVar9 + 1;
              iVar13 = iVar14;
            }
            *(undefined1 *)(iVar11 + 0x2d32d) = 1;
            *(char *)(iVar11 + 0x2d32e) = cVar1;
          }
          else {
            iVar13 = *(int *)(iVar11 + 0x2d334);
            if ((uint)(iVar14 - iVar13) < 0x401) {
              *(int *)(iVar11 + 0x2d334) = 0;
              *(undefined4 *)(iVar11 + 0x2d338) = 0;
            }
            else {
              *(int *)(iVar11 + 0x2d338) = iVar13;
            }
            puVar9 = (undefined1 *)(*(int *)(iVar11 + 0x2d334) + iVar5);
            if (*(char *)(iVar11 + 0x2d2d0) == '\0') {
              iVar13 = 0x38;
              if ((*(byte *)(iVar11 + 0x2d340) >> 4 & 1) == 0) {
                for (; uVar10 = (int)puVar9 - iVar5, iVar13 < iVar15; iVar13 = iVar13 + 8) {
                  uVar3 = FUN_ram_02d98016(8);
                  *puVar9 = uVar3;
                  puVar9 = puVar9 + 1;
                }
              }
              else {
                for (; uVar10 = (int)puVar9 - iVar5, iVar13 < iVar15; iVar13 = iVar13 + 8) {
                  *puVar9 = (char)_DAT_ram_9c00f020;
                  puVar9 = puVar9 + 1;
                }
              }
            }
            else {
              for (iVar13 = 0x38; uVar10 = (int)puVar9 - iVar5, iVar13 < iVar15; iVar13 = iVar13 + 8
                  ) {
                *puVar9 = (char)_DAT_ram_9c00d420;
                puVar9 = puVar9 + 1;
              }
            }
            *(uint *)(iVar11 + 0x2d334) = uVar10;
            uVar6 = *(uint *)(iVar11 + 0x2d338);
            if (uVar6 < uVar10) {
              iVar14 = -uVar6;
            }
            else {
              iVar14 = iVar14 - uVar6;
            }
            *(uint *)(iVar11 + 0x2d33c) = uVar10 + iVar14;
            *(undefined1 *)(iVar11 + 0x2d32d) = 1;
          }
          iVar14 = 7;
        }
        else {
          iVar14 = 7;
          iVar13 = 0x38;
        }
        goto LAB_ram_02dd9d66;
      }
LAB_ram_02dd9d94:
      iVar14 = 3;
      iVar13 = 0x18;
      goto LAB_ram_02dd9d66;
    }
    if ((*(byte *)(iVar11 + 0x2d340) >> 4 & 1) == 0) {
      FUN_ram_02d98016(8);
    }
  }
  else if ((_DAT_ram_9c00d420 & 0xff) != 0xff) {
    if ((_DAT_ram_9c00d420 & 0xff) != 0xb5) goto LAB_ram_02dda128;
LAB_ram_02dd9d86:
    if ((_DAT_ram_9c00d440 & 0xffff) != 0x31) goto LAB_ram_02dd9d94;
LAB_ram_02dd9dc4:
    iVar13 = _DAT_ram_9c00d400;
    if (_DAT_ram_9c00d400 != 0x44544731) goto LAB_ram_02dd9ebc;
LAB_ram_02dd9e10:
    bVar2 = (byte)_DAT_ram_9c00d420;
LAB_ram_02dd9e42:
    if ((bVar2 >> 6 & 1) == 0) {
      iVar14 = 8;
      iVar13 = 0x40;
    }
    else {
      if (*(char *)(iVar11 + 0x2d2d0) == '\0') {
        if ((*(byte *)(iVar11 + 0x2d340) >> 4 & 1) == 0) {
          bVar2 = FUN_ram_02d98016(8);
        }
        else {
          bVar2 = (byte)_DAT_ram_9c00f020;
        }
      }
      else {
        bVar2 = (byte)_DAT_ram_9c00d420;
      }
      if (bVar2 >> 4 == 0xf) {
        *(byte *)(*(int *)(iVar11 + 0x2d400) + 0xa896d) = bVar2 & 0xf;
        *(undefined1 *)(*(int *)(iVar11 + 0x2d400) + 0xa8a38) = 1;
      }
      iVar14 = 9;
      iVar13 = 0x48;
    }
    goto LAB_ram_02dd9d66;
  }
LAB_ram_02dd9d62:
  iVar14 = 2;
  iVar13 = 0x10;
LAB_ram_02dd9d66:
  for (; iVar14 < iVar15; iVar14 = iVar14 + 1) {
    if ((*(char *)(iVar11 + 0x2d2d0) == '\0') && ((*(byte *)(iVar11 + 0x2d340) >> 4 & 1) == 0)) {
      FUN_ram_02d98016(8);
    }
    iVar13 = iVar13 + 8;
  }
  *(int *)(*(int *)(iVar11 + 0x2d400) + 0x1b8) =
       iVar13 + *(int *)(*(int *)(iVar11 + 0x2d400) + 0xa80e8);
  return 1;
}
