// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da8e56、FUN_ram_02dae94a、FUN_ram_02daaecc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dafce0
// 地址：0x2dafce0
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02dafce0(int param_1,undefined1 *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x1d0);
  puVar5 = (undefined1 *)(*(int *)(iVar6 + 0x2dbe0) << 10 | 0x40000000);
  puVar4 = puVar5 + param_3;
  puVar3 = param_2;
  for (; puVar5 != puVar4; puVar5 = puVar5 + 1) {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 1;
    *puVar5 = uVar1;
  }
  if (*(char *)(iVar6 + 0x2d2d0) == '\0') {
    bVar2 = *(byte *)(iVar6 + 0x2d340) >> 4;
    if ((bVar2 & 1) == 0) {
      FUN_ram_02da8e56(*(int *)(iVar6 + 0x2dbe0) << 10 | 0x40000000,bVar2 & 1,0x400000,param_3);
    }
    else {
      _DAT_ram_9c00efa4 = *(int *)(iVar6 + 0x2dbe4) + 0x100000;
      _DAT_ram_9c00ef88 = 0x20;
      _DAT_ram_9c00ef84 = 1;
      do {
        _DAT_ram_9c00ef8c = param_3;
      } while ((_DAT_ram_9c00efa0 >> 1 & 1) == 0);
    }
  }
  else {
    _DAT_ram_9c00d8a4 = *(int *)(iVar6 + 0x2dbe4) + 0x100000;
    _DAT_ram_9c00d888 = 0x20;
    _DAT_ram_9c00d884 = 1;
    do {
      _DAT_ram_9c00d88c = param_3;
    } while ((_DAT_ram_9c00d8a0 >> 1 & 1) == 0);
  }
  FUN_ram_02dae94a(param_1);
  param_2 = param_2 + param_3;
  puVar4 = (undefined1 *)(*(int *)(iVar6 + 0x2dbe0) << 10 | 0x40000000);
  puVar3 = puVar4 + param_4;
  for (; puVar4 != puVar3; puVar4 = puVar4 + 1) {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    *puVar4 = uVar1;
  }
  if (*(char *)(iVar6 + 0x2d2d0) == '\0') {
    bVar2 = *(byte *)(iVar6 + 0x2d340) >> 4;
    if ((bVar2 & 1) == 0) {
      FUN_ram_02da8e56(*(int *)(iVar6 + 0x2dbe0) << 10 | 0x40000000,bVar2 & 1,0x400000,param_4);
    }
    else {
      _DAT_ram_9c00efa4 = *(int *)(iVar6 + 0x2dbe4) + 0x100000;
      _DAT_ram_9c00ef88 = 0x20;
      _DAT_ram_9c00ef84 = 1;
      do {
        _DAT_ram_9c00ef8c = param_4;
      } while ((_DAT_ram_9c00efa0 >> 1 & 1) == 0);
    }
  }
  else {
    _DAT_ram_9c00d8a4 = *(int *)(iVar6 + 0x2dbe4) + 0x100000;
    _DAT_ram_9c00d888 = 0x20;
    _DAT_ram_9c00d884 = 1;
    do {
      _DAT_ram_9c00d88c = param_4;
    } while ((_DAT_ram_9c00d8a0 >> 1 & 1) == 0);
  }
  FUN_ram_02daaecc(iVar6);
  if (*(char *)(iVar6 + 0x2d2d0) != '\0') {
    _DAT_ram_9c00d8a4 = *(int *)(iVar6 + 0x2dbe4) + 0x100000;
    _DAT_ram_9c00d888 = 0x20;
    _DAT_ram_9c00d88c = 0x400;
    do {
    } while ((_DAT_ram_9c00d8a0 >> 1 & 1) == 0);
    _DAT_ram_9c00d884 = 0;
    return;
  }
  bVar2 = *(byte *)(iVar6 + 0x2d340) >> 4;
  if ((bVar2 & 1) == 0) {
    FUN_ram_02da8e56(*(int *)(iVar6 + 0x2dbe0) << 10 | 0x40000000,bVar2 & 1,0x400000,0x400);
    return;
  }
  _DAT_ram_9c00efa4 = *(int *)(iVar6 + 0x2dbe4) + 0x100000;
  _DAT_ram_9c00ef88 = 0x20;
  _DAT_ram_9c00ef8c = 0x400;
  do {
  } while ((_DAT_ram_9c00efa0 >> 1 & 1) == 0);
  _DAT_ram_9c00ef84 = 0;
  return;
}
