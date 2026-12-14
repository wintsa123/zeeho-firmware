// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d98016、FUN_ram_02da3cce、FUN_ram_02da3cda、FUN_ram_02e6869e，使用字符串 "DVB cc "，并访问全局量 LAB_ram_02dda4fe，根据条件分支处理。
// 名称：FUN_ram_02dda14e
// 地址：0x2dda14e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dda14e(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;

  iVar12 = *(int *)(param_1 + 0x10);
  iVar14 = *(int *)(iVar12 + 0x2d3a0);
  iVar13 = *(int *)(*(int *)(iVar12 + 0x2d400) + 0x1bc);
  *(code **)(iVar12 + 8) = FUN_ram_02dd8fc6;
  if (*(char *)(iVar12 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar12 + 0x2d340) >> 4 & 1) == 0) {
      FUN_ram_02d98016(0x20);
      FUN_ram_02d98016(0x20);
      FUN_ram_02d98016(0x20);
      FUN_ram_02d98016(0x20);
      iVar11 = FUN_ram_02d98016(0x20);
    }
    else {
      iVar11 = _DAT_ram_9c00f000;
    }
  }
  else {
    iVar11 = _DAT_ram_9c00d400;
  }
  if (iVar11 == 0x47413934) {
    iVar4 = FUN_ram_02da3cce();
    iVar5 = FUN_ram_02da3cda();
    if (iVar4 == 0) {
      if (*(char *)(iVar12 + 0x2d2d0) == '\0') {
        if ((*(byte *)(iVar12 + 0x2d340) >> 4 & 1) == 0) {
          uVar6 = FUN_ram_02d98016(8);
        }
        else {
          uVar6 = _DAT_ram_9c00f020;
        }
      }
      else {
        uVar6 = _DAT_ram_9c00d420;
      }
      if ((*(char *)(iVar12 + 0x2d2d0) == '\0') && ((*(byte *)(iVar12 + 0x2d340) >> 4 & 1) == 0)) {
        FUN_ram_02d98016(8);
      }
      cVar3 = '\0';
      puVar9 = (undefined1 *)(iVar12 + 0x2d327);
      iVar11 = 0xb0;
      for (uVar10 = 0; uVar10 != (uVar6 & 0x1f); uVar10 = uVar10 + 1 & 0xff) {
        if (*(char *)(iVar12 + 0x2d2d0) == '\0') {
          if ((*(byte *)(iVar12 + 0x2d340) >> 4 & 1) == 0) {
            uVar7 = FUN_ram_02d98016(8);
          }
          else {
            uVar7 = _DAT_ram_9c00f020;
          }
        }
        else {
          uVar7 = _DAT_ram_9c00d420;
        }
        iVar13 = iVar11 + 8;
        if (((uVar7 & 3) < 2) && (uVar10 < 3)) {
          uVar8 = uVar7 >> 2 & 1;
          puVar9[-3] = (char)uVar8;
          puVar9[-6] = (byte)(uVar7 & 3) | (byte)(uVar8 << 7);
          if (*(char *)(iVar12 + 0x2d2d0) == '\0') {
            if ((*(byte *)(iVar12 + 0x2d340) >> 4 & 1) == 0) {
              uVar2 = FUN_ram_02d98016(8);
              *puVar9 = uVar2;
              uVar2 = FUN_ram_02d98016(8);
            }
            else {
              *puVar9 = (char)_DAT_ram_9c00f020;
              uVar2 = (undefined1)_DAT_ram_9c00f020;
            }
          }
          else {
            *puVar9 = (char)_DAT_ram_9c00d420;
            uVar2 = (undefined1)_DAT_ram_9c00d420;
          }
          puVar9[3] = uVar2;
          cVar3 = cVar3 + '\x01';
          iVar13 = iVar11 + 0x18;
        }
        puVar9 = puVar9 + 1;
        iVar11 = iVar13;
      }
      *(undefined1 *)(iVar12 + 0x2d32d) = 1;
      *(char *)(iVar12 + 0x2d32e) = cVar3;
    }
    else {
      FUN_ram_02e6869e("DVB cc\n");
      iVar11 = *(int *)(iVar12 + 0x2d334);
      if ((uint)(iVar5 - iVar11) < 0x401) {
        *(int *)(iVar12 + 0x2d334) = 0;
        *(undefined4 *)(iVar12 + 0x2d338) = 0;
      }
      else {
        *(int *)(iVar12 + 0x2d338) = iVar11;
      }
      iVar13 = iVar13 << 3;
      puVar9 = (undefined1 *)(*(int *)(iVar12 + 0x2d334) + iVar4);
      if (*(char *)(iVar12 + 0x2d2d0) == '\0') {
        iVar11 = 0xa0;
        if ((*(byte *)(iVar12 + 0x2d340) >> 4 & 1) == 0) {
          for (; uVar6 = (int)puVar9 - iVar4, iVar11 < iVar13; iVar11 = iVar11 + 8) {
            uVar2 = FUN_ram_02d98016(8);
            *puVar9 = uVar2;
            puVar9 = puVar9 + 1;
          }
        }
        else {
          for (; uVar6 = (int)puVar9 - iVar4, iVar11 < iVar13; iVar11 = iVar11 + 8) {
            *puVar9 = (char)_DAT_ram_9c00f020;
            puVar9 = puVar9 + 1;
          }
        }
      }
      else {
        for (iVar11 = 0xa0; uVar6 = (int)puVar9 - iVar4, iVar11 < iVar13; iVar11 = iVar11 + 8) {
          *puVar9 = (char)_DAT_ram_9c00d420;
          puVar9 = puVar9 + 1;
        }
      }
      *(uint *)(iVar12 + 0x2d334) = uVar6;
      uVar10 = *(uint *)(iVar12 + 0x2d338);
      if (uVar10 < uVar6) {
        iVar5 = -uVar10;
      }
      else {
        iVar5 = iVar5 - uVar10;
      }
      *(uint *)(iVar12 + 0x2d33c) = uVar6 + iVar5;
      *(undefined1 *)(iVar12 + 0x2d32d) = 1;
    }
  }
  else {
    if (iVar11 == 0x47534d50) {
      if (*(char *)(iVar12 + 0x2d2d0) == '\0') {
        bVar1 = *(byte *)(iVar12 + 0x2d340) >> 4;
        uVar6 = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          uVar10 = _DAT_ram_9c00d440 & 0xffff;
          for (; uVar6 < uVar10; uVar6 = uVar6 + 1 & 0xff) {
            FUN_ram_02d98016(1);
            FUN_ram_02d98016(3);
            FUN_ram_02d98016(4);
          }
        }
        else {
          for (uVar6 = 0; uVar6 < (_DAT_ram_9c00f040 & 0xffff); uVar6 = uVar6 + 1 & 0xff) {
          }
        }
      }
      else {
        for (uVar6 = 0; uVar6 < (_DAT_ram_9c00d440 & 0xffff); uVar6 = uVar6 + 1 & 0xff) {
        }
      }
    }
    else if (iVar11 == 0x78323634) {
      if (*(char *)(iVar12 + 0x2d2d0) == '\0') {
        if ((*(byte *)(iVar12 + 0x2d340) >> 4 & 1) == 0) {
          FUN_ram_02d98016(0x20);
          FUN_ram_02d98016(0x20);
          uVar6 = FUN_ram_02d98016(8);
        }
        else {
          uVar6 = _DAT_ram_9c00f020;
        }
      }
      else {
        uVar6 = _DAT_ram_9c00d420;
      }
      if (-1 < (int)uVar6) {
        *(uint *)(*(int *)(iVar12 + 0x2d400) + 0x1c4) = uVar6;
      }
      iVar11 = 0xe8;
      goto LAB_ram_02dda4fe;
    }
    iVar11 = 0xa0;
  }
LAB_ram_02dda4fe:
  *(int *)(*(int *)(iVar12 + 0x2d400) + 0x1b8) =
       iVar11 + *(int *)(*(int *)(iVar12 + 0x2d400) + 0xa80e8);
  *(int *)(iVar12 + 0x2d3a0) = iVar14 + -0xa0;
  return 1;
}
