// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d98016，操作全局量 LAB_ram_02dd897e，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dd8864
// 地址：0x2dd8864
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd8864(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int unaff_gp;

  iVar9 = *(int *)(param_1 + 0x10);
  iVar6 = *(int *)(iVar9 + 0x2d3a0);
  *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar9 + 0x2d344);
  if (iVar6 < 1) {
    return 1;
  }
  if (*(char *)(iVar9 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar9 + 0x2d340) >> 4 & 1) == 0) {
      bVar1 = FUN_ram_02d98016(8);
    }
    else {
      bVar1 = (byte)_DAT_ram_9c00f020;
    }
  }
  else {
    bVar1 = (byte)_DAT_ram_9c00d420;
  }
  uVar2 = (uint)bVar1;
  iVar6 = iVar6 + -1;
  if (*(char *)(iVar9 + 0x2d2d0) == '\0') {
    bVar1 = *(byte *)(iVar9 + 0x2d340) >> 4;
    uVar8 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      while (iVar6 = iVar6 + -1, uVar2 == 0xff) {
        bVar1 = FUN_ram_02d98016(8);
        uVar8 = uVar8 + 0xff;
        uVar2 = (uint)bVar1;
      }
      iVar7 = uVar8 + uVar2;
      bVar1 = FUN_ram_02d98016(8);
      iVar3 = 0;
      while (bVar1 == 0xff) {
        bVar1 = FUN_ram_02d98016(8);
        iVar3 = iVar3 + 0xff;
        iVar6 = iVar6 + -1;
      }
      iVar3 = iVar3 + (uint)bVar1;
      goto LAB_ram_02dd897e;
    }
    iVar7 = 0;
    while (iVar6 = iVar6 + -1, uVar2 == 0xff) {
      iVar7 = iVar7 + 0xff;
      uVar2 = _DAT_ram_9c00f020 & 0xff;
    }
    iVar7 = iVar7 + uVar2;
    iVar3 = 0;
    while (uVar2 = _DAT_ram_9c00f020 & 0xff, uVar2 == 0xff) {
      iVar3 = iVar3 + 0xff;
      iVar6 = iVar6 + -1;
    }
  }
  else {
    iVar7 = 0;
    while (iVar6 = iVar6 + -1, uVar2 == 0xff) {
      iVar7 = iVar7 + 0xff;
      uVar2 = _DAT_ram_9c00d420 & 0xff;
    }
    iVar7 = iVar7 + uVar2;
    iVar3 = 0;
    while (uVar2 = _DAT_ram_9c00d420 & 0xff, uVar2 == 0xff) {
      iVar3 = iVar3 + 0xff;
      iVar6 = iVar6 + -1;
    }
  }
  iVar3 = uVar2 + iVar3;
LAB_ram_02dd897e:
  iVar5 = *(int *)(iVar9 + 0x2d400);
  *(undefined4 *)(iVar5 + 0xa80e8) = 0;
  *(undefined4 *)(iVar5 + 0x1b8) = 0;
  if (iVar6 < 1) {
    *(int *)(iVar9 + 0x2d3a0) = iVar6;
  }
  else {
    *(int *)(iVar5 + 0x1bc) = iVar3;
    *(int *)(iVar9 + 0x2d3a0) = iVar6;
    if (iVar7 < 0x17) {
      pcVar4 = *(code **)(unaff_gp + -0x1fd64 + iVar7 * 4);
    }
    else {
      pcVar4 = FUN_ram_02dd8f36;
    }
    *(code **)(iVar9 + 8) = pcVar4;
  }
  return 1;
}
