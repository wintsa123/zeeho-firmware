// 功能：功能未能确认；可见将 0 写入 DAT_20005f20 的操作。
// 名称：FUN_0802974c
// 地址：0x802974c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802974c(void)

{
  DAT_20005f20 = 0;
  FUN_080206f0(3,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x87f,"RTC:%04d-%02d-%02d %02d:%02d:%02d",DAT_20005f6c + 2000,DAT_20005f6d,
               DAT_20005f6e,DAT_20005f6f,DAT_20005f70,DAT_20005f71);
  return 6;
}
