// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddb76c、FUN_ram_02dd505e、FUN_ram_02d98016，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dda5ee
// 地址：0x2dda5ee
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dda5ee(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;

  iVar3 = *(int *)(param_1 + 0x10);
  *(code **)(iVar3 + 8) = FUN_ram_02dd8fc6;
  iVar1 = FUN_ram_02ddb76c(iVar3);
  iVar4 = 0;
  uVar5 = iVar1 * (uint)(iVar1 < 7) | (uint)(6 < iVar1) * 7;
  uVar2 = FUN_ram_02dd505e(uVar5 + 1);
  for (iVar1 = 0; iVar1 <= (int)uVar5; iVar1 = iVar1 + 1) {
    if ((*(char *)(iVar3 + 0x2d2d0) == '\0') && ((*(byte *)(iVar3 + 0x2d340) >> 4 & 1) == 0)) {
      FUN_ram_02d98016(uVar2 & 0x1f);
    }
    iVar4 = iVar4 + uVar2;
  }
  if (*(char *)(iVar3 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar3 + 0x2d340) >> 4 & 1) == 0) {
      uVar6 = FUN_ram_02d98016(2);
      uVar5 = (uint)((ulonglong)uVar6 >> 0x20);
      uVar2 = (uint)uVar6 & 1;
    }
    else {
      uVar2 = _DAT_ram_9c00f004;
      uVar5 = _DAT_ram_9c00f004;
    }
  }
  else {
    uVar2 = _DAT_ram_9c00d404;
    uVar5 = _DAT_ram_9c00d404;
  }
  if (uVar2 != 0) {
    FUN_ram_02ddb76c(iVar3,uVar5);
  }
  *(int *)(*(int *)(iVar3 + 0x2d400) + 0x1b8) =
       *(int *)(*(int *)(iVar3 + 0x2d400) + 0xa80e8) + 2 + iVar4;
  return 1;
}
