// 功能：功能未能确认；函数体调用了 FUN_080206f0、FUN_08024170。
// 名称：FUN_08024258
// 地址：0x8024258
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08024258(uint param_1)

{
  if (DAT_200056a4 == '\0') {
    return 0;
  }
  if (DAT_20007ef8 == param_1) {
    return 1;
  }
  DAT_20007ef8 = (byte)param_1;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xd73,"DispWallpaperNrReq:%d",param_1);
  FUN_08024170();
  return 1;
}
