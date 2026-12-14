// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddb76c、FUN_ram_02d98016、FUN_ram_02ddb802，操作全局量 LAB_ram_02dd85c6，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dd8306
// 地址：0x2dd8306
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd8306(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined2 *puVar12;
  undefined1 *puVar13;
  int iVar14;

  iVar11 = *(int *)(param_1 + 0x10);
  iVar6 = *(int *)(iVar11 + 0x2d400);
  iVar14 = *(int *)(iVar6 + 0xa5340);
  *(undefined4 *)(iVar11 + 8) = *(undefined4 *)(iVar11 + 0x2d344);
  *(uint *)(iVar6 + 0x3c) = *(uint *)(iVar6 + 0x3c) & 0xfffff07f;
  uVar7 = FUN_ram_02ddb76c(iVar11);
  if (0xff < uVar7) {
    *(uint *)(*(int *)(iVar11 + 0x2d400) + 0x3c) =
         *(uint *)(*(int *)(iVar11 + 0x2d400) + 0x3c) | 0x80;
  }
  iVar6 = *(int *)(iVar11 + 0x2d400);
  *(int *)(iVar14 + 0x13360) = iVar6 + 0x914a0;
  *(short *)(iVar6 + 0x914a4) = (short)uVar7;
  bVar1 = FUN_ram_02ddb76c(iVar11);
  *(byte *)(iVar6 + 0x914a6) = bVar1;
  if (0x1f < bVar1) {
    *(uint *)(*(int *)(iVar11 + 0x2d400) + 0x3c) =
         *(uint *)(*(int *)(iVar11 + 0x2d400) + 0x3c) | 0x100;
  }
  if ((*(byte *)(iVar6 + 0x914a6) < 0x20) && (uVar7 < 0x100)) {
    if (*(char *)(iVar11 + 0x2d2d0) == '\0') {
      if ((*(byte *)(iVar11 + 0x2d340) >> 4 & 1) == 0) {
        uVar7 = FUN_ram_02d98016(1);
      }
      else {
        uVar7 = _DAT_ram_9c00f004;
      }
    }
    else {
      uVar7 = _DAT_ram_9c00d404;
    }
    *(uint *)(iVar6 + 0x914a8) = uVar7;
    if (*(char *)(iVar11 + 0x2d2d0) == '\0') {
      if ((*(byte *)(iVar11 + 0x2d340) >> 4 & 1) == 0) {
        uVar7 = FUN_ram_02d98016(1);
      }
      else {
        uVar7 = _DAT_ram_9c00f004;
      }
      *(uint *)(iVar6 + 0x915d4) = uVar7;
    }
    else {
      *(uint *)(iVar6 + 0x915d4) = _DAT_ram_9c00d404;
    }
    cVar2 = FUN_ram_02ddb76c(iVar11);
    *(char *)(iVar6 + 0x915d8) = cVar2;
    if ((cVar2 != '\0') &&
       (iVar8 = *(int *)(iVar11 + 0x2d400),
       *(char *)(iVar8 + (uint)*(byte *)(iVar6 + 0x914a6) * 0x838 + 0x116c) == 'M')) {
      *(uint *)(iVar8 + 0x3c) = *(uint *)(iVar8 + 0x3c) | 0x200;
    }
    if (7 < *(byte *)(iVar6 + 0x915d8)) {
      *(undefined1 *)(iVar6 + 0x915d8) = 7;
    }
    if (*(char *)(iVar6 + 0x915d8) != '\0') {
      bVar1 = FUN_ram_02ddb76c(iVar11);
      uVar7 = (uint)bVar1;
      *(byte *)(iVar6 + 0x915d9) = bVar1;
      if (uVar7 == 0) {
        puVar12 = (undefined2 *)(iVar6 + 0x915da);
        for (uVar7 = 0; uVar7 <= *(byte *)(iVar6 + 0x915d8); uVar7 = uVar7 + 1) {
          uVar4 = FUN_ram_02ddb76c(iVar11);
          *puVar12 = uVar4;
          puVar12 = puVar12 + 1;
        }
      }
      else if (uVar7 == 2) {
        puVar12 = (undefined2 *)(iVar6 + 0x915ea);
        for (uVar7 = 0; uVar7 < *(byte *)(iVar6 + 0x915d8); uVar7 = uVar7 + 1) {
          uVar4 = FUN_ram_02ddb76c(iVar11);
          *puVar12 = uVar4;
          uVar4 = FUN_ram_02ddb76c(iVar11);
          puVar12[8] = uVar4;
          puVar12 = puVar12 + 1;
        }
      }
      else if (uVar7 - 3 < 3) {
        if (*(char *)(iVar11 + 0x2d2d0) == '\0') {
          if ((*(byte *)(iVar11 + 0x2d340) >> 4 & 1) == 0) {
            uVar7 = FUN_ram_02d98016(1);
          }
          else {
            uVar7 = _DAT_ram_9c00f004;
          }
        }
        else {
          uVar7 = _DAT_ram_9c00d404;
        }
        *(uint *)(iVar6 + 0x9160c) = uVar7;
        uVar4 = FUN_ram_02ddb76c(iVar11);
        *(undefined2 *)(iVar6 + 0x91610) = uVar4;
      }
      else if (uVar7 == 6) {
        iVar8 = 3;
        if ((*(byte *)(iVar6 + 0x915d8) < 4) && (iVar8 = 1, 1 < *(byte *)(iVar6 + 0x915d8))) {
          iVar8 = 2;
        }
        uVar5 = FUN_ram_02ddb76c(iVar11);
        *(ushort *)(iVar6 + 0x91612) = uVar5 * (uVar5 < 0x653) | (ushort)(0x652 < uVar5) * 0x653;
        puVar13 = (undefined1 *)(iVar6 + 0x91614);
        for (uVar7 = 0; uVar7 <= *(ushort *)(iVar6 + 0x91612); uVar7 = uVar7 + 1) {
          if (*(char *)(iVar11 + 0x2d2d0) == '\0') {
            if ((*(byte *)(iVar11 + 0x2d340) >> 4 & 1) != 0) {
              iVar9 = iVar8 + 0xc00;
              goto LAB_ram_02dd85c6;
            }
            uVar3 = FUN_ram_02d98016(iVar8);
            *puVar13 = uVar3;
          }
          else {
            iVar9 = iVar8 + 0x500;
LAB_ram_02dd85c6:
            *puVar13 = (char)*(undefined4 *)(iVar9 * 4 + -0x63ff4000);
          }
          puVar13 = puVar13 + 1;
        }
      }
    }
    uVar3 = FUN_ram_02ddb76c(iVar11);
    *(undefined1 *)(iVar6 + 0x91c68) = uVar3;
    bVar1 = FUN_ram_02ddb76c(iVar11);
    *(byte *)(iVar6 + 0x91c69) = bVar1;
    if ((*(byte *)(iVar6 + 0x91c68) < 0x20) && (bVar1 < 0x20)) {
      if (*(char *)(iVar11 + 0x2d2d0) == '\0') {
        if ((*(byte *)(iVar11 + 0x2d340) >> 4 & 1) == 0) {
          uVar7 = FUN_ram_02d98016(3);
          *(uint *)(iVar6 + 0x91c6c) = uVar7 >> 2 & 1;
          bVar1 = (byte)uVar7 & 3;
        }
        else {
          *(uint *)(iVar6 + 0x91c6c) = _DAT_ram_9c00f004;
          bVar1 = (byte)_DAT_ram_9c00f008;
        }
      }
      else {
        *(uint *)(iVar6 + 0x91c6c) = _DAT_ram_9c00d404;
        bVar1 = (byte)_DAT_ram_9c00d408;
      }
      *(byte *)(iVar6 + 0x91c70) = bVar1;
      iVar8 = FUN_ram_02ddb802(iVar11);
      *(int *)(iVar6 + 0x91c74) = iVar8;
      if (0x33 < iVar8 + 0x1aU) {
        *(uint *)(*(int *)(iVar11 + 0x2d400) + 0x3c) =
             *(uint *)(*(int *)(iVar11 + 0x2d400) + 0x3c) | 0x1000;
      }
      iVar8 = FUN_ram_02ddb802(iVar11);
      *(int *)(iVar6 + 0x91c78) = iVar8;
      if (0x33 < iVar8 + 0x1aU) {
        *(uint *)(*(int *)(iVar11 + 0x2d400) + 0x3c) =
             *(uint *)(*(int *)(iVar11 + 0x2d400) + 0x3c) | 0x2000;
      }
      iVar8 = FUN_ram_02ddb802(iVar11);
      *(int *)(iVar6 + 0x91c7c) = iVar8;
      if (0x18 < iVar8 + 0xcU) {
        *(uint *)(*(int *)(iVar11 + 0x2d400) + 0x3c) =
             *(uint *)(*(int *)(iVar11 + 0x2d400) + 0x3c) | 0x4000;
      }
      if (*(char *)(iVar11 + 0x2d2d0) == '\0') {
        if ((*(byte *)(iVar11 + 0x2d340) >> 4 & 1) == 0) {
          uVar7 = FUN_ram_02d98016(3);
          *(uint *)(iVar6 + 0x91c84) = uVar7 >> 2 & 1;
          *(uint *)(iVar6 + 0x91c88) = uVar7 >> 1 & 1;
          uVar7 = uVar7 & 1;
        }
        else {
          *(uint *)(iVar6 + 0x91c84) = _DAT_ram_9c00f004;
          *(uint *)(iVar6 + 0x91c88) = _DAT_ram_9c00f004;
          uVar7 = _DAT_ram_9c00f004;
        }
        *(uint *)(iVar6 + 0x91c8c) = uVar7;
      }
      else {
        *(uint *)(iVar6 + 0x91c84) = _DAT_ram_9c00d404;
        *(uint *)(iVar6 + 0x91c88) = _DAT_ram_9c00d404;
        *(uint *)(iVar6 + 0x91c8c) = _DAT_ram_9c00d404;
      }
      *(undefined4 *)(iVar6 + 0x914ac) = 0;
      *(undefined4 *)(iVar6 + 0x914b0) = 0;
      puVar10 = (undefined4 *)(iVar6 + 0x914b4);
      do {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      } while (puVar10 != (undefined4 *)(iVar6 + 0x914d4));
      *(undefined4 *)(iVar6 + 0x915b4) = 0;
      *(undefined4 *)(iVar6 + 0x915b8) = 0;
      *(undefined4 *)(iVar6 + 0x915bc) = 0;
      *(undefined4 *)(iVar6 + 0x915c0) = 0;
      *(undefined4 *)(iVar6 + 0x915c4) = 0;
      *(undefined4 *)(iVar6 + 0x915c8) = 0;
      *(undefined4 *)(iVar6 + 0x915d0) = 0;
      *(undefined4 *)(iVar6 + 0x915cc) = 0;
      *(undefined2 *)(iVar14 + 0x13336) = 0;
      *(code **)(iVar11 + 8) = FUN_ram_02dd7a2a;
      return 1;
    }
    iVar6 = *(int *)(iVar11 + 0x2d400);
    *(uint *)(iVar6 + 0x3c) = *(uint *)(iVar6 + 0x3c) | 0x800;
  }
  else {
    iVar6 = *(int *)(iVar11 + 0x2d400);
  }
  *(undefined2 *)(iVar11 + 0x3e) = *(undefined2 *)(iVar6 + 0x1d0);
  *(undefined2 *)(iVar11 + 0x3c) = *(undefined2 *)(iVar6 + 0x1ce);
  return 1;
}
