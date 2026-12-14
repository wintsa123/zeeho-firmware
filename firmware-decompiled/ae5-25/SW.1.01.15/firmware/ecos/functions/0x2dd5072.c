// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02ddb76c、FUN_ram_02ddb802、FUN_ram_02d98016、FUN_ram_02dd505e，使用字符串 "[H264]ERROR: H.264 got NULL sps/pps "，并访问全局量 LAB_ram_02dd5248，根据条件分支处理。
// 名称：FUN_ram_02dd5072
// 地址：0x2dd5072
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd5072(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ushort uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;

  iVar13 = *(int *)(param_1 + 0x10);
  iVar11 = *(int *)(iVar13 + 0x2d400);
  iVar12 = *(int *)(iVar11 + 0xa5340);
  iVar15 = *(int *)(iVar11 + 0xa5348);
  iVar14 = *(int *)(iVar11 + 0xa5344);
  iVar11 = *(int *)(iVar12 + 0x2c);
  *(undefined4 *)(iVar13 + 8) = *(undefined4 *)(iVar13 + 0x2d344);
  if ((iVar15 == 0) || (iVar14 == 0)) {
    FUN_ram_02e6869e("[H264]ERROR: H.264 got NULL sps/pps\n");
    uVar2 = *(undefined2 *)(*(int *)(iVar13 + 0x2d400) + 0x1ce);
    *(undefined2 *)(iVar13 + 0x3e) = *(undefined2 *)(*(int *)(iVar13 + 0x2d400) + 0x1d0);
    *(undefined2 *)(iVar13 + 0x3c) = uVar2;
    return 1;
  }
  if (((*(int *)(iVar14 + 8) == 0) || (*(char *)(iVar12 + 0x1c) == '\x02')) ||
     (*(char *)(iVar12 + 0x1c) == '\x04')) {
    *(undefined1 *)(iVar12 + 0x132e8) = 0;
  }
  else {
    bVar1 = FUN_ram_02ddb76c(iVar13);
    *(byte *)(iVar12 + 0x132e8) = bVar1;
    if (2 < bVar1) {
      iVar7 = *(int *)(iVar13 + 0x2d400);
      *(uint *)(iVar7 + 0x3c) = *(uint *)(iVar7 + 0x3c) | 0x100000;
    }
  }
  iVar7 = FUN_ram_02ddb802(iVar13);
  uVar8 = *(int *)(iVar14 + 0x7d4) + 0x1a + iVar7;
  *(uint *)(iVar12 + 8) = uVar8;
  *(uint *)(iVar11 + 4) = uVar8;
  *(int *)(iVar11 + 8) = iVar7;
  if (0x33 < uVar8) {
    *(uint *)(*(int *)(iVar13 + 0x2d400) + 0x3c) =
         *(uint *)(*(int *)(iVar13 + 0x2d400) + 0x3c) | 0x200000;
  }
  if (*(byte *)(iVar12 + 0x1c) - 3 < 2) {
    if (*(byte *)(iVar12 + 0x1c) == 3) {
      if (*(char *)(iVar13 + 0x2d2d0) == '\0') {
        if ((*(byte *)(iVar13 + 0x2d340) >> 4 & 1) == 0) {
          uVar5 = FUN_ram_02d98016(1);
        }
        else {
          uVar5 = _DAT_ram_9c00f004;
        }
      }
      else {
        uVar5 = _DAT_ram_9c00d404;
      }
      *(undefined4 *)(iVar12 + 0x10) = uVar5;
    }
    iVar7 = FUN_ram_02ddb802(iVar13);
    *(int *)(iVar12 + 0xc) = iVar7 + *(int *)(iVar14 + 0x7d8) + 0x1a;
  }
  if (*(int *)(iVar14 + 0x7e4) == 0) {
    *(undefined4 *)(iVar11 + 0x330) = 0;
    *(undefined4 *)(iVar11 + 0x32c) = 0;
    *(undefined4 *)(iVar11 + 0x328) = 0;
  }
  else {
    iVar7 = FUN_ram_02ddb76c(iVar13);
    *(int *)(iVar11 + 0x328) = iVar7;
    if (iVar7 == 1) {
      *(undefined4 *)(iVar11 + 0x330) = 0;
      *(undefined4 *)(iVar11 + 0x32c) = 0;
    }
    else {
      iVar7 = FUN_ram_02ddb802(iVar13);
      *(int *)(iVar11 + 0x32c) = iVar7 << 1;
      iVar7 = FUN_ram_02ddb802(iVar13);
      *(int *)(iVar11 + 0x330) = iVar7 << 1;
    }
  }
  if ((*(char *)(iVar14 + 0x138) == '\0') || (2 < *(byte *)(iVar14 + 0x139) - 3))
  goto LAB_ram_02dd5248;
  uVar9 = (*(byte *)(iVar15 + 0x569) + 1) * (*(byte *)(iVar15 + 0x568) + 1);
  uVar6 = *(ushort *)(iVar14 + 0x170) + 1;
  uVar8 = uVar9 / uVar6;
  if (uVar9 % uVar6 != 0) {
    uVar8 = uVar8 + 1;
  }
  uVar8 = FUN_ram_02dd505e(uVar8 + 1);
  if (*(char *)(iVar13 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar13 + 0x2d340) >> 4 & 1) != 0) {
      iVar14 = (uVar8 & 0x1f) + 0xc00;
      goto LAB_ram_02dd5236;
    }
    uVar2 = FUN_ram_02d98016();
  }
  else {
    iVar14 = (uVar8 & 0x1f) + 0x500;
LAB_ram_02dd5236:
    uVar2 = (undefined2)*(undefined4 *)(iVar14 * 4 + -0x63ff4000);
  }
  *(undefined2 *)(iVar12 + 0x3a) = uVar2;
LAB_ram_02dd5248:
  uVar4 = *(ushort *)(iVar12 + 0x132ca);
  if (*(int *)(iVar12 + 0x58) != 0) {
    uVar4 = uVar4 >> 1;
  }
  *(ushort *)(iVar12 + 0x132cc) = uVar4;
  uVar10 = *(short *)(iVar12 + 0x132cc) * (ushort)*(byte *)(iVar12 + 0x132c8);
  *(ushort *)(iVar12 + 0x132ce) = uVar10;
  uVar3 = (ushort)*(byte *)(iVar12 + 0x132c8) * *(short *)(iVar12 + 0x132ca);
  *(ushort *)(iVar12 + 0x132d0) = uVar3;
  uVar4 = *(ushort *)(iVar11 + 0xe);
  uVar8 = (uint)uVar4;
  if ((*(int *)(iVar12 + 0x30) == 1) || (*(int *)(iVar12 + 0x58) == 1)) {
    iVar12 = uVar10 - 1;
    uVar4 = (short)iVar12 * (ushort)(iVar12 < (int)uVar8) | uVar4 * ((int)uVar8 <= iVar12);
  }
  else {
    iVar12 = uVar3 - 1;
    uVar4 = (short)iVar12 * (ushort)(iVar12 < (int)uVar8) | uVar4 * ((int)uVar8 <= iVar12);
  }
  *(ushort *)(iVar11 + 0xe) = uVar4;
  *(undefined1 **)(iVar13 + 8) = &LAB_ram_02dd54ae;
  return 1;
}
