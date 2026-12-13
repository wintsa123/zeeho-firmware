// 功能：功能未能确认；可见将 0 写入 DAT_2000e4e5 的操作。
// 名称：FUN_0803f4b8
// 地址：0x803f4b8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803f4b8(void)

{
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerControl.c"
               ,0x74,"PM_Peripheral_Shutdown");
  FUN_0801daf4(0);
  FUN_0803bfb4(0x31,0);
  FUN_0803bfb4(0x34,0);
  FUN_0803bfb4(0x1b,0);
  FUN_0803bfb4(0x1e,0);
  FUN_0803bfb4(0x1c,0);
  FUN_0803bfb4(0x1d,0);
  FUN_0803bfb4(0x1f,0);
  FUN_0803bfb4(0x19,1);
  FUN_0803bfb4(0x18,0);
  FUN_0803c5cc(0);
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/powerManage/powerControl.c"
               ,0x84,"backlight off");
  DAT_2000e4e5 = 0;
  return;
}
