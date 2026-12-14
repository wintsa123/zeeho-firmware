// 功能：整理实时时钟的日期和时间字段，记录 RTC 并返回上报数据。
// 名称：FUN_0802971c
// 地址：0x802971c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802971c(undefined4 *param_1)

{
  DAT_20005f6c = DAT_20000f7a;
  DAT_20005f6d = DAT_20000f79;
  DAT_20005f6e = DAT_20000f78;
  DAT_20005f6f = DAT_20000f76;
  DAT_20005f70 = DAT_20000f75;
  DAT_20005f71 = DAT_20000f74;
  *param_1 = &DAT_20005f6c;
  if (DAT_20005f20 < 3) {
    DAT_20005f20 = DAT_20005f20 + 1;
    return 6;
  }
  DAT_20005f20 = 0;
  FUN_080206f0(3,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x87f,"RTC:%04d-%02d-%02d %02d:%02d:%02d",DAT_20005f6c + 2000,DAT_20005f6d,
               DAT_20005f6e,DAT_20005f6f,DAT_20005f70,DAT_20005f71);
  return 6;
}
