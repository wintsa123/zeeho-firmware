// 功能：功能未能确认；涉及按键回调，日志含“combined enter-down button.bt update.”；引用 0x20007674。
// 名称：FUN_08033eb8
// 地址：0x8033eb8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08033eb8(void)

{
  if (_DAT_20007674 == 4) {
    FUN_080206f0(3,"KEY",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/key/key_Cbk.c"
                 ,0x91,"combined enter-down button.bt update.");
    FUN_08033e74();
  }
  else if (_DAT_20007674 == 8) {
    FUN_080206f0(1,"KEY",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/key/key_Cbk.c"
                 ,0x97,"combined return-down button.odo clear.");
    FUN_08039870();
  }
  return;
}
