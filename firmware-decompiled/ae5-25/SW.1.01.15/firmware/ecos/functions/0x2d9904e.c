// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d84f4e、FUN_ram_02d98e04、FUN_ram_02da3130、FUN_ram_02d9b9da、FUN_ram_02d9ba10，操作全局量 LAB_ram_02d99298、LAB_ram_02d9963c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d9904e
// 地址：0x2d9904e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_ram_02d9904e(uint *param_1)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;

  uVar11 = param_1[1];
  uVar12 = param_1[2];
  uVar7 = param_1[4];
  uVar9 = *param_1;
  iVar5 = FUN_ram_02d84f4e(uVar7);
  if (iVar5 < (int)((uVar12 - uVar11) + 0xbff) / 0x400) {
    if (*(int *)(uVar7 + 0x50) == *(int *)(uVar7 + 0x4c)) {
      FUN_ram_02d98e04(param_1,*(undefined4 *)(uVar7 + 0x2d388));
    }
    else {
      FUN_ram_02da3130(1,1,param_1);
    }
  }
  else {
    if (*(uint *)(uVar7 + 0x2d3f4) <= uVar12 - uVar11) {
      uVar12 = uVar11 + *(uint *)(uVar7 + 0x2d3f4);
    }
    uVar8 = uVar9 >> 10;
    iVar5 = uVar9 + uVar8 * -0x400;
    FUN_ram_02d9b9da(*(undefined1 *)(uVar7 + 0x2d2cf));
    _DAT_ram_9c00d6c4 = uVar12 + iVar5;
    _DAT_ram_9c00d6d0 = (_DAT_ram_9c00d6c4 + 0x3ffU >> 10) + 1;
    _DAT_ram_9c00d6c8 = uVar11 + iVar5;
    _DAT_ram_9c00d680 = *(undefined4 *)(uVar7 + 0x30);
    iVar14 = *(int *)(uVar7 + 0x34);
    _DAT_ram_9c00d660 = (int)*(short *)(uVar7 + 0x40) << 10;
    _DAT_ram_9c00d640 = (int)*(short *)(uVar7 + 0x3c) + *(short *)(uVar7 + 0x3e) * 0x400;
    _DAT_ram_9c00d70c = 7;
    if ((*(byte *)(uVar7 + 0x2d340) >> 2 & 1) != 0) {
      _DAT_ram_9c00d688 = 0;
      _DAT_ram_9c00d68c = 0;
      _DAT_ram_9c00d690 = *(undefined4 *)(uVar7 + 0x2d314);
      _DAT_ram_9c00d694 = 2;
    }
    do {
      uVar9 = _DAT_ram_9c00d704 & 0xffff;
      _DAT_ram_9c00d700 = _DAT_ram_9c00d704 & 1;
    } while (_DAT_ram_9c00d700 != 0);
    uVar11 = param_1[1];
    uVar10 = _DAT_ram_9c00d6c8 - iVar5;
    uVar2 = (ushort)_DAT_ram_9c00d640 & 0x3ff;
    iVar5 = *(int *)(uVar7 + 0x2d3f4) + (uVar11 - uVar10);
    sVar1 = (short)(_DAT_ram_9c00d640 >> 10);
    _DAT_ram_9c00d684 = iVar14;
    _DAT_ram_9c00d6cc = uVar8;
    *(short *)(uVar7 + 0x3e) = sVar1;
    *(ushort *)(uVar7 + 0x3c) = uVar2;
    *(int *)(uVar7 + 0x2d3f4) = iVar5;
    uVar11 = (uVar10 - uVar11) + *(int *)(uVar7 + 0x2d3fc);
    *(uint *)(uVar7 + 0x2d3fc) = uVar11;
    param_1[1] = uVar10;
    param_1[2] = uVar12;
    if ((uVar9 >> 3 & 1) == 0) {
      if (iVar5 != 0) {
LAB_ram_02d99298:
        FUN_ram_02d9ba10(*(undefined1 *)(uVar7 + 0x2d2cf));
        return uVar10 != param_1[2];
      }
      iVar13 = *(int *)(uVar7 + 0x2d3cc);
      _DAT_ram_9c00d70c = iVar5;
      if ((iVar13 == 1) && (*(int *)(uVar7 + 0x2d3a8) != *(int *)(uVar7 + 0x2d3ac))) {
        *(undefined4 *)(uVar7 + 8) = *(undefined4 *)(uVar7 + 0x2d344);
        goto LAB_ram_02d99298;
      }
      iVar5 = *(int *)(*(int *)(uVar7 + 0x2d388) + 0x80);
      puVar6 = *(uint **)(uVar7 + 0x2d38c);
      uVar12 = *puVar6;
      uVar9 = uVar11 + uVar12;
      puVar6[1] = uVar9;
      *(undefined4 *)(uVar7 + 0x2d3fc) = 0;
      sVar4 = uVar2 - ((ushort)uVar9 & 0x1f);
      sVar3 = sVar4 + 0x20;
      if (sVar3 < 0x400) {
        *(short *)(uVar7 + 0x3c) = sVar3;
      }
      else {
        sVar1 = sVar1 + 1;
        *(short *)(uVar7 + 0x3c) = sVar4 + -0x3e0;
        if (sVar1 == iVar14) {
          *(undefined2 *)(uVar7 + 0x3e) = 0;
        }
        else {
          *(short *)(uVar7 + 0x3e) = sVar1;
        }
      }
      if (uVar12 < uVar9) {
        puVar6[2] = uVar11;
      }
      else {
        puVar6[2] = uVar9 + (*(int *)(uVar7 + 0x2d36c) * 0x400 - uVar12);
      }
      if (*(char *)(uVar7 + 0x2d3f8) == '\0') {
        *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(uVar7 + 0x2d3b0);
        *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(uVar7 + 0x2d3ac);
      }
      if (iVar13 == 1) {
        *(undefined4 *)(iVar5 + 8) = 1;
      }
      *(undefined1 **)(uVar7 + 8) = &LAB_ram_02d9963c;
    }
    FUN_ram_02d9ba10(*(undefined1 *)(uVar7 + 0x2d2cf));
  }
  return true;
}
