// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d98016、FUN_ram_02ddb76c、FUN_ram_02ddb802，使用字符串 "[H264]ERROR: H.264 got NULL sps/pps "，并访问全局量 LAB_ram_02dd4c1e，根据条件分支处理。
// 名称：FUN_ram_02dd48ac
// 地址：0x2dd48ac
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd48ac(int param_1)

{
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;

  iVar10 = *(int *)(param_1 + 0x10);
  iVar8 = *(int *)(iVar10 + 0x2d400);
  iVar9 = *(int *)(iVar8 + 0xa5340);
  iVar11 = *(int *)(iVar8 + 0xa5348);
  iVar8 = *(int *)(iVar8 + 0xa5344);
  iVar12 = *(int *)(iVar9 + 0x2c);
  *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar10 + 0x2d344);
  if ((iVar11 == 0) || (iVar8 == 0)) {
    FUN_ram_02e6869e("[H264]ERROR: H.264 got NULL sps/pps\n");
    iVar8 = *(int *)(iVar10 + 0x2d400);
    goto LAB_ram_02dd4c1e;
  }
  if (*(char *)(iVar10 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar10 + 0x2d340) >> 4 & 1) != 0) {
      iVar6 = (*(byte *)(iVar11 + 0x14c) + 4 & 0x1f) + 0xc00;
      goto LAB_ram_02dd4930;
    }
    uVar7 = FUN_ram_02d98016();
  }
  else {
    iVar6 = (*(byte *)(iVar11 + 0x14c) + 4 & 0x1f) + 0x500;
LAB_ram_02dd4930:
    uVar7 = *(undefined4 *)(iVar6 * 4 + -0x63ff4000);
  }
  *(undefined4 *)(iVar9 + 0x54) = uVar7;
  if (*(int *)(iVar9 + 0x132bc) != 0) {
    iVar6 = *(int *)(iVar9 + 0x54);
    if (iVar6 != 0) {
      *(uint *)(*(int *)(iVar10 + 0x2d400) + 0x3c) =
           *(uint *)(*(int *)(iVar10 + 0x2d400) + 0x3c) | 0x40000;
    }
    *(int *)(iVar9 + 0x44) = iVar6;
  }
  if (*(char *)(*(int *)(iVar10 + 0x2d400) + 0x4c) != '\0') {
    *(undefined1 *)(*(int *)(iVar10 + 0x2d400) + 0x4c) = 0;
    *(undefined4 *)(iVar9 + 0x44) = *(undefined4 *)(iVar9 + 0x54);
  }
  if (*(int *)(iVar11 + 0x56c) == 0) {
    if (*(char *)(iVar10 + 0x2d2d0) == '\0') {
      if ((*(byte *)(iVar10 + 0x2d340) >> 4 & 1) == 0) {
        iVar6 = FUN_ram_02d98016(1);
      }
      else {
        iVar6 = _DAT_ram_9c00f004;
      }
    }
    else {
      iVar6 = _DAT_ram_9c00d404;
    }
    *(int *)(iVar9 + 0x58) = iVar6;
    if (*(int *)(iVar9 + 0x58) == 0) {
      *(undefined1 *)(iVar9 + 0x26) = 0;
      goto LAB_ram_02dd4a1e;
    }
    if (*(char *)(iVar10 + 0x2d2d0) == '\0') {
      if ((*(byte *)(iVar10 + 0x2d340) >> 4 & 1) == 0) {
        iVar6 = FUN_ram_02d98016(1);
      }
      else {
        iVar6 = _DAT_ram_9c00f004;
      }
    }
    else {
      iVar6 = _DAT_ram_9c00d404;
    }
    *(int *)(iVar9 + 0x5c) = iVar6;
    if (*(int *)(iVar9 + 0x5c) == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    *(undefined1 *)(iVar9 + 0x26) = uVar2;
  }
  else {
    *(undefined1 *)(iVar9 + 0x26) = 0;
    *(undefined4 *)(iVar9 + 0x58) = 0;
LAB_ram_02dd4a1e:
    *(undefined4 *)(iVar9 + 0x5c) = 0;
  }
  *(undefined1 *)(iVar12 + 0xd) = *(undefined1 *)(iVar9 + 0x26);
  uVar13 = 0;
  if (*(int *)(iVar11 + 0x570) != 0) {
    uVar13 = (uint)(*(int *)(iVar9 + 0x58) == 0);
  }
  *(uint *)(iVar9 + 0x30) = uVar13;
  if (*(int *)(iVar9 + 0x132bc) != 0) {
    uVar5 = FUN_ram_02ddb76c(iVar10);
    *(undefined2 *)(iVar9 + 0x132c2) = uVar5;
  }
  *(undefined4 *)(iVar9 + 100) = 0;
  *(undefined4 *)(iVar9 + 0x74) = 0;
  *(undefined4 *)(iVar9 + 0x78) = 0;
  if (*(char *)(iVar11 + 0x14d) == '\0') {
    if (*(char *)(iVar10 + 0x2d2d0) == '\0') {
      if ((*(byte *)(iVar10 + 0x2d340) >> 4 & 1) != 0) {
        iVar12 = (*(byte *)(iVar11 + 0x14e) + 4 & 0x1f) + 0xc00;
        goto LAB_ram_02dd4a90;
      }
      uVar7 = FUN_ram_02d98016();
    }
    else {
      iVar12 = (*(byte *)(iVar11 + 0x14e) + 4 & 0x1f) + 0x500;
LAB_ram_02dd4a90:
      uVar7 = *(undefined4 *)(iVar12 * 4 + -0x63ff4000);
    }
    *(undefined4 *)(iVar9 + 0x60) = uVar7;
    if ((*(int *)(iVar8 + 0x134) == 1) && (*(int *)(iVar9 + 0x58) == 0)) {
      uVar7 = FUN_ram_02ddb802(iVar10);
    }
    else {
      uVar7 = 0;
    }
    *(undefined4 *)(iVar9 + 100) = uVar7;
  }
  if (*(char *)(iVar11 + 0x14d) == '\x01') {
    if (*(int *)(iVar11 + 0x150) == 0) {
      uVar7 = FUN_ram_02ddb802(iVar10);
      *(undefined4 *)(iVar9 + 0x74) = uVar7;
      if ((*(int *)(iVar8 + 0x134) != 1) || (*(int *)(iVar9 + 0x58) != 0)) goto LAB_ram_02dd4af6;
      uVar7 = FUN_ram_02ddb802(iVar10);
    }
    else {
      uVar7 = 0;
      *(undefined4 *)(iVar9 + 0x74) = 0;
    }
    *(undefined4 *)(iVar9 + 0x78) = uVar7;
  }
LAB_ram_02dd4af6:
  if (*(int *)(iVar8 + 0x7ec) != 0) {
    uVar2 = FUN_ram_02ddb76c(iVar10);
    *(undefined1 *)(iVar9 + 0x40) = uVar2;
  }
  if (*(char *)(iVar9 + 0x1c) == '\x01') {
    if (*(char *)(iVar10 + 0x2d2d0) == '\0') {
      if ((*(byte *)(iVar10 + 0x2d340) >> 4 & 1) == 0) {
        iVar11 = FUN_ram_02d98016();
      }
      else {
        iVar11 = _DAT_ram_9c00f004;
      }
    }
    else {
      iVar11 = _DAT_ram_9c00d404;
    }
  }
  else {
    iVar11 = 0;
  }
  *(int *)(iVar9 + 0x14) = iVar11;
  *(char *)(iVar9 + 0x38) = *(char *)(iVar8 + 0x7c8) + '\x01';
  *(char *)(iVar9 + 0x39) = *(char *)(iVar8 + 0x7c9) + '\x01';
  if ((*(byte *)(iVar9 + 0x1c) < 2) || (*(byte *)(iVar9 + 0x1c) == 3)) {
    if (*(char *)(iVar10 + 0x2d2d0) == '\0') {
      if ((*(byte *)(iVar10 + 0x2d340) >> 4 & 1) == 0) {
        iVar8 = FUN_ram_02d98016(1);
      }
      else {
        iVar8 = _DAT_ram_9c00f004;
      }
    }
    else {
      iVar8 = _DAT_ram_9c00d404;
    }
    *(int *)(iVar9 + 0x18) = iVar8;
    if (iVar8 != 0) {
      cVar3 = FUN_ram_02ddb76c(iVar10);
      bVar4 = cVar3 + 1;
      *(byte *)(iVar9 + 0x38) = bVar4;
      if (*(int *)(iVar9 + 0x58) == 0) {
        bVar1 = bVar4 < 0x11;
      }
      else {
        bVar1 = bVar4 < 0x21;
      }
      if (!bVar1) {
        *(uint *)(*(int *)(iVar10 + 0x2d400) + 0x3c) =
             *(uint *)(*(int *)(iVar10 + 0x2d400) + 0x3c) | 0x80000;
      }
      if (*(char *)(iVar9 + 0x1c) == '\x01') {
        cVar3 = FUN_ram_02ddb76c(iVar10);
        bVar4 = cVar3 + 1;
        *(byte *)(iVar9 + 0x39) = bVar4;
        if (*(int *)(iVar9 + 0x58) == 0) {
          bVar1 = bVar4 < 0x11;
        }
        else {
          bVar1 = bVar4 < 0x21;
        }
        if (!bVar1) {
          *(uint *)(*(int *)(iVar10 + 0x2d400) + 0x3c) =
               *(uint *)(*(int *)(iVar10 + 0x2d400) + 0x3c) | 0x80000;
        }
      }
    }
  }
  if ((*(byte *)(iVar9 + 0x38) < 0x21) && (*(byte *)(iVar9 + 0x39) < 0x21)) {
    if (*(char *)(iVar9 + 0x1c) != '\x01') {
      *(undefined1 *)(iVar9 + 0x39) = 0;
    }
    *(code **)(iVar10 + 8) = FUN_ram_02dd4688;
    return 1;
  }
  iVar8 = *(int *)(iVar10 + 0x2d400);
LAB_ram_02dd4c1e:
  *(undefined2 *)(iVar10 + 0x3e) = *(undefined2 *)(iVar8 + 0x1d0);
  *(undefined2 *)(iVar10 + 0x3c) = *(undefined2 *)(iVar8 + 0x1ce);
  return 1;
}
