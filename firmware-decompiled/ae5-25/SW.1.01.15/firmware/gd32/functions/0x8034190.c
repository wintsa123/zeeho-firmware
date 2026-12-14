// 功能：根据车辆读数和状态更新移动告警，在读数为 11 至 99 时调用 0x8040044 更新计时。
// 名称：FUN_08034190
// 地址：0x8034190
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08034190(void)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;

  sVar1 = FUN_0801b63c();
  if ((ushort)(sVar1 - 0xbU) < 0x59) {
    FUN_08040044();
    iVar3 = FUN_0803e584();
    if ((uint)(iVar3 - _DAT_200077c8) < 0x3e9) {
      uVar2 = 1;
    }
    else {
      _DAT_200077c8 = FUN_0803e584();
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/imus.c"
                   ,0xef,"move warn");
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
