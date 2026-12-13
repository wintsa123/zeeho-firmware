// 功能：功能未能确认；可见将 0 写入 DAT_20000474 的操作。
// 名称：FUN_0803ae38
// 地址：0x803ae38
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803ae38(int param_1)

{
  DAT_20007f8d = (undefined1)param_1;
  if (param_1 == 0) {
    return;
  }
  DAT_20000474 = 0;
  DAT_20007f8e = 0;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/HAL/UART_HAL/uart_hal.c"
               ,0x137,"audio_mcuWriteEn=%d,%d",0,0);
  return;
}
