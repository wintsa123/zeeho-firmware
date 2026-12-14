// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d84f4e、FUN_ram_02da3130、FUN_ram_02d8332c、FUN_ram_02d84f6c、FUN_ram_02d1aff2，操作全局量 LAB_ram_02d8c472、LAB_ram_02d8c50e，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d8c428
// 地址：0x2d8c428
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02d8c428(int *param_1)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int unaff_gp;

  iVar8 = param_1[4];
  uVar11 = (uint)*(byte *)(iVar8 + 0x2d546);
  iVar10 = param_1[1];
  *(undefined4 *)(unaff_gp + -0x1dfe8) = 0;
  iVar12 = param_1[2];
  if (*(char *)(iVar8 + 0x2d576) == '\x01') {
    return 1;
  }
  uVar3 = FUN_ram_02d84f4e(iVar8);
  if (uVar3 < (uint)(((iVar12 - iVar10) + 0x800) / 0x400)) {
LAB_ram_02d8c472:
    FUN_ram_02da3130(1,0,param_1);
  }
  else {
    iVar4 = FUN_ram_02d8332c();
    if (iVar4 == 0) {
      iVar9 = *(int *)(iVar8 + 0x38);
      iVar4 = FUN_ram_02d84f6c(param_1[4]);
      if ((*(byte *)(unaff_gp + -0x1e35e) - 3 < 2) &&
         (*(undefined **)(iVar8 + 0x2d588) <= &tlb_misc)) {
        uVar3 = 0x19000;
      }
      else {
        uVar3 = *(int *)(iVar8 + 0x34) << 10;
      }
      if (uVar3 < (uint)(iVar9 - iVar4)) {
        FUN_ram_02d1aff2(1);
        goto LAB_ram_02d8c472;
      }
    }
    iVar4 = uVar11 - iVar10;
    for (; uVar11 != 4; uVar11 = uVar11 + 1) {
      if (4 < (int)uVar11) goto LAB_ram_02d8c50e;
LAB_ram_02d8c4ee:
      if (iVar12 <= iVar10) {
        *(char *)(iVar8 + 0x2d546) = (char)uVar11;
        return 0;
      }
      *(undefined1 *)(iVar8 + 0x2d547 + iVar4 + iVar10) = *(undefined1 *)(*param_1 + iVar10);
      iVar10 = iVar10 + 1;
    }
    if ((*(byte *)(iVar8 + 0x2d548) & 0x38) != 8) goto LAB_ram_02d8c4ee;
LAB_ram_02d8c50e:
    param_1[1] = iVar10;
    *(undefined1 *)(iVar8 + 0x2d545) = 0;
    if (*(char *)(iVar8 + 0x2d333) == '\0') {
      *(undefined1 *)(iVar8 + 0x2d35e) = 0;
    }
    else {
      *(undefined1 *)(iVar8 + 0x2d35e) = 0x11;
      *(undefined1 *)(iVar8 + 0x2d333) = 0;
    }
    uVar6 = CONCAT11(*(undefined1 *)(iVar8 + 0x2d547),*(undefined1 *)(iVar8 + 0x2d548));
    *(ushort *)(iVar8 + 0x2d43e) = uVar6 >> 6;
    uVar11 = uVar6 >> 3 & 7;
    *(char *)(iVar8 + 0x2d359) = (char)uVar11;
    if (uVar11 == 3) {
      *(undefined1 *)(iVar8 + 0x2d35a) = 0;
    }
    else {
      *(undefined1 *)(iVar8 + 0x2d35a) = 1;
    }
    bVar1 = *(byte *)(iVar8 + 0x2d54a);
    uVar3 = CONCAT31(CONCAT21(uVar6,*(undefined1 *)(iVar8 + 0x2d549)),bVar1);
    *(short *)(iVar8 + 0x2d440) = (short)(uVar3 >> 3);
    *(undefined1 *)(iVar8 + 0x2d439) = 0;
    *(undefined1 *)(iVar8 + 0x2d43a) = 0;
    if (uVar11 - 2 < 2) {
      uVar7 = (uint)*(byte *)(iVar8 + 0x2d54b);
      uVar3 = (uVar7 | uVar3 << 8) >> 3;
      uVar5 = uVar3 & 0xff;
      *(short *)(iVar8 + 0x2d408) = (short)uVar5;
      *(char *)(iVar8 + 0x2d439) = (char)((bVar1 & 4) << 5);
      *(byte *)(iVar8 + 0x2d437) = (byte)(uVar5 >> 4) & 7;
      if (uVar11 == 3) {
        *(char *)(iVar8 + 0x2d43a) = (char)((uVar7 & 0x40) >> 3);
        *(byte *)(iVar8 + 0x2d438) = (byte)uVar3 & 7;
      }
      uVar6 = (ushort)(uVar5 << 4);
      uVar2 = (ushort)(uVar5 << 8);
      if (((_DAT_ram_9c00ec80 & 7) == 0) || ((_DAT_ram_9c00ec80 & 7) == 1)) {
        uVar2 = uVar2 & 0xf000 | (ushort)((uVar7 & 0x78 | (bVar1 & 4) << 8) >> 3) | uVar6 & 0xf00;
        uVar6 = uVar6 & 0x70;
      }
      else {
        uVar2 = uVar2 & 0xf000 | uVar6 & 0xf00 | (ushort)((uVar7 & 0x78) >> 3);
        uVar6 = uVar6 & 0xff;
      }
      *(ushort *)(iVar8 + 0x2d408) = uVar6 | uVar2;
    }
    *(undefined1 *)(iVar8 + 0x2d571) = 1;
    *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar8 + 0x2d344);
  }
  return 1;
}
