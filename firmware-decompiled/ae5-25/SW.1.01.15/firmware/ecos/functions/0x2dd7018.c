// 功能：功能未能确认；可见将 0 写入 iVar5 偏移 0x13336 处的操作。
// 名称：FUN_ram_02dd7018
// 地址：0x2dd7018
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd7018(int param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0x10);
  iVar5 = *(int *)(*(int *)(iVar4 + 0x2d400) + 0xa5340);
  pbVar3 = *(byte **)(iVar5 + 0x13358);
  *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 0x2d344);
  if (pbVar3 == (byte *)0x0) {
    pbVar3 = (byte *)(*(int *)(iVar5 + 0x1335c) + 0x5e8);
    *(byte **)(iVar5 + 0x13358) = pbVar3;
  }
  bVar1 = FUN_ram_02ddb76c(iVar4);
  if (0x1f < bVar1) {
    bVar1 = 0x1f;
  }
  *pbVar3 = bVar1;
  if (*(char *)(iVar4 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar4 + 0x2d340) >> 4 & 1) == 0) {
      uVar2 = FUN_ram_02d98016(8);
      pbVar3[1] = (byte)(uVar2 >> 4) & 0xf;
      bVar1 = (byte)uVar2 & 0xf;
    }
    else {
      pbVar3[1] = (byte)_DAT_ram_9c00f010;
      bVar1 = (byte)_DAT_ram_9c00f010;
    }
  }
  else {
    pbVar3[1] = (byte)_DAT_ram_9c00d410;
    bVar1 = (byte)_DAT_ram_9c00d410;
  }
  pbVar3[2] = bVar1;
  *(code **)(iVar4 + 8) = FUN_ram_02dd70ca;
  *(undefined2 *)(iVar5 + 0x13336) = 0;
  return 1;
}
