// 功能：根据配置和输入判定更新防盗告警状态，记录 anti warn 变化。
// 名称：FUN_080341f8
// 地址：0x80341f8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080341f8(int param_1)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = FUN_080232d0();
  if ((byte)(cVar1 - 1U) < 3) {
    if (param_1 == 0) {
      uVar2 = 0;
      if (DAT_2000772c == '\x01') {
        DAT_2000772c = '\0';
        if (2 < DAT_20007727) {
          FUN_080206f0(2,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/imus.c"
                       ,0x10e,"anti warn=%d",DAT_20007727);
          DAT_20007727 = 0;
          uVar2 = 1;
        }
      }
      else {
        DAT_20007727 = 0;
      }
    }
    else if (DAT_20007727 < 3) {
      uVar2 = 0;
    }
    else {
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/imus.c"
                   ,0x11c,"anti warn=%d",DAT_20007727);
      DAT_20007727 = 0;
      uVar2 = 1;
    }
  }
  else {
    DAT_20007727 = 0;
    uVar2 = 0;
  }
  if (DAT_20007726 == '\x01') {
    DAT_20007726 = '\0';
    FUN_08040044();
  }
  return uVar2;
}
