// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6、FUN_ram_02da8e56、FUN_ram_02dae94a、FUN_ram_02daaecc、FUN_ram_02d7f68a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02daf90a
// 地址：0x2daf90a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02daf90a(int param_1,char *param_2,uint param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  uVar9 = 0;
  iVar8 = *(int *)(param_1 + 0x1d0);
  uVar6 = 0;
  pcVar4 = param_2;
  for (uVar7 = 0; uVar7 != param_3; uVar7 = uVar7 + 1) {
    if (((*pcVar4 == '\0') && (pcVar4[1] == '\0')) && (pcVar4[2] == '\x01')) {
      if (pcVar4[3] == '\x0f') {
        uVar6 = uVar7;
      }
      if (pcVar4[3] == '\x0e') {
        uVar9 = uVar7;
      }
    }
    pcVar4 = pcVar4 + 1;
  }
  pcVar3 = (char *)(*(int *)(iVar8 + 0x2dbe0) << 10 | 0x40000000);
  pcVar4 = pcVar3;
  for (uVar7 = uVar6 + 4; uVar7 < uVar9; uVar7 = uVar7 + 1) {
    *pcVar4 = param_2[uVar7];
    pcVar4 = pcVar4 + 1;
  }
  uVar6 = uVar9 - (uVar6 + 4);
  puVar5 = (undefined1 *)(*(int *)(iVar8 + 0x2dbec) << 10 | 0x40000000);
  if (0x96 < uVar6) {
    uVar6 = 0x96;
  }
  *puVar5 = 0xf;
  puVar5[1] = 10;
  puVar5[2] = 0xb;
  puVar5[3] = 0;
  puVar5[5] = 0;
  puVar5[6] = 0;
  puVar5[7] = 0;
  puVar5[4] = (char)uVar6;
  FUN_ram_02d10ba6(puVar5 + 8,pcVar3,uVar6);
  if (*(char *)(iVar8 + 0x2d2d0) == '\0') {
    bVar1 = *(byte *)(iVar8 + 0x2d340) >> 4;
    if ((bVar1 & 1) == 0) {
      FUN_ram_02da8e56(*(int *)(iVar8 + 0x2dbe0) << 10 | 0x40000000,bVar1 & 1,0x400000,uVar6);
    }
    else {
      _DAT_ram_9c00efa4 = *(int *)(iVar8 + 0x2dbe4) + 0x100000;
      _DAT_ram_9c00ef88 = 0x20;
      _DAT_ram_9c00ef84 = 1;
      do {
        _DAT_ram_9c00ef8c = uVar6;
      } while ((_DAT_ram_9c00efa0 >> 1 & 1) == 0);
    }
  }
  else {
    _DAT_ram_9c00d8a4 = *(int *)(iVar8 + 0x2dbe4) + 0x100000;
    _DAT_ram_9c00d888 = 0x20;
    _DAT_ram_9c00d884 = 1;
    do {
      _DAT_ram_9c00d88c = uVar6;
    } while ((_DAT_ram_9c00d8a0 >> 1 & 1) == 0);
  }
  FUN_ram_02dae94a(param_1);
  if (*(char *)(iVar8 + 0x2d2cf) == '\0') {
    _DAT_ram_9c00d884 = 0;
  }
  else if ((*(byte *)(iVar8 + 0x2d340) >> 4 & 1) != 0) {
    _DAT_ram_9c00ef84 = 0;
  }
  pcVar3 = (char *)(*(int *)(iVar8 + 0x2dbe0) << 10 | 0x40000000);
  pcVar4 = pcVar3;
  for (uVar6 = uVar9 + 4; uVar6 < param_3; uVar6 = uVar6 + 1) {
    *pcVar4 = param_2[uVar6];
    pcVar4 = pcVar4 + 1;
  }
  uVar9 = (param_3 - 4) - uVar9;
  puVar5 = (undefined1 *)(*(int *)(iVar8 + 0x2dbf0) << 10 | 0x40000000);
  if (0x32 < uVar9) {
    uVar9 = 0x32;
  }
  *puVar5 = 0xf;
  puVar5[1] = 10;
  puVar5[2] = 0x1b;
  puVar5[3] = 0;
  puVar5[5] = 0;
  puVar5[6] = 0;
  puVar5[7] = 0;
  puVar5[4] = (char)uVar9;
  FUN_ram_02d10ba6(puVar5 + 8,pcVar3,uVar9);
  if (*(char *)(iVar8 + 0x2d2d0) == '\0') {
    bVar1 = *(byte *)(iVar8 + 0x2d340) >> 4;
    if ((bVar1 & 1) == 0) {
      FUN_ram_02da8e56(*(int *)(iVar8 + 0x2dbe0) << 10 | 0x40000000,bVar1 & 1,0x400000,uVar9);
    }
    else {
      _DAT_ram_9c00efa4 = *(int *)(iVar8 + 0x2dbe4) + 0x100000;
      _DAT_ram_9c00ef88 = 0x20;
      _DAT_ram_9c00ef84 = 1;
      do {
        _DAT_ram_9c00ef8c = uVar9;
      } while ((_DAT_ram_9c00efa0 >> 1 & 1) == 0);
    }
  }
  else {
    _DAT_ram_9c00d8a4 = *(int *)(iVar8 + 0x2dbe4) + 0x100000;
    _DAT_ram_9c00d888 = 0x20;
    _DAT_ram_9c00d884 = 1;
    do {
      _DAT_ram_9c00d88c = uVar9;
    } while ((_DAT_ram_9c00d8a0 >> 1 & 1) == 0);
  }
  FUN_ram_02daaecc(iVar8);
  if (*(char *)(iVar8 + 0x2d2d0) == '\0') {
    bVar1 = *(byte *)(iVar8 + 0x2d340) >> 4;
    if ((bVar1 & 1) == 0) {
      FUN_ram_02da8e56(*(int *)(iVar8 + 0x2dbe0) << 10 | 0x40000000,bVar1 & 1,0x400000,0x400);
    }
    else {
      _DAT_ram_9c00efa4 = *(int *)(iVar8 + 0x2dbe4) + 0x100000;
      _DAT_ram_9c00ef88 = 0x20;
      _DAT_ram_9c00ef8c = 0x400;
      do {
      } while ((_DAT_ram_9c00efa0 >> 1 & 1) == 0);
      _DAT_ram_9c00ef84 = 0;
    }
  }
  else {
    _DAT_ram_9c00d8a4 = *(int *)(iVar8 + 0x2dbe4) + 0x100000;
    _DAT_ram_9c00d888 = 0x20;
    _DAT_ram_9c00d88c = 0x400;
    do {
    } while ((_DAT_ram_9c00d8a0 >> 1 & 1) == 0);
    _DAT_ram_9c00d884 = 0;
  }
  puVar2 = (undefined4 *)FUN_ram_02d7f68a(param_1);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_ram_02dad76e(iVar8,puVar2 + 1);
    *puVar2 = 1;
  }
  return;
}
