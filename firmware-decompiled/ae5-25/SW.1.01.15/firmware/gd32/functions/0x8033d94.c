// 功能：功能未能确认；涉及按键回调，日志含“combined down-return button.odo clear”；写入全局状态 0x20007cb5。
// 名称：FUN_08033d94
// 地址：0x8033d94
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08033d94(void)

{
  if (_DAT_20007674 == 2) {
    FUN_080206f0(1,"KEY",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/key/key_Cbk.c"
                 ,0x11b,"combined down-return button.odo clear");
    FUN_08039870();
  }
  else if (_DAT_20007674 == 1) {
    FUN_080206f0(3,"KEY",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/key/key_Cbk.c"
                 ,0x12a,"combined up-return button.close mcu and soc beat heart function");
    DAT_20007cb5 = 1;
  }
  return;
}
