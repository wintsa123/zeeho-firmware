// 功能：功能未能确认；可见将 0 写入 DAT_20007f8e 的操作。
// 名称：FUN_0803aef4
// 地址：0x803aef4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803aef4(void)

{
  if (DAT_20007f8d == '\0') {
    if (DAT_20007f8e < 0x29) {
      DAT_20007f8e = DAT_20007f8e + 1;
    }
    else if (DAT_20000474 == '\0') {
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/HAL/UART_HAL/uart_hal.c"
                   ,0x152,"audio_mcuWriteEn=%d",0);
      DAT_20000474 = '\x01';
    }
  }
  else if (DAT_20007f8e < 0x29) {
    DAT_20007f8e = DAT_20007f8e + 1;
  }
  else {
    DAT_20007f8e = 0;
    DAT_20007f8d = '\0';
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/HAL/UART_HAL/uart_hal.c"
                 ,0x149,"Time audioWriteType=%d",0);
  }
  return;
}
