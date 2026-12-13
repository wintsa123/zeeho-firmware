// 功能：功能未能确认；涉及持久化配置，日志含“DispWallpaperSet:%d”；写入全局状态 0x20007ef9。
// 名称：FUN_080241f0
// 地址：0x80241f0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080241f0(uint param_1)

{
  if (DAT_200056a4 == '\0') {
    return 0;
  }
  if ((DAT_20007ef9 & 7) == param_1) {
    return 1;
  }
  DAT_20007ef9 = DAT_20007ef9 & 0xf8 | (byte)(param_1 & 7);
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xd60,"DispWallpaperSet:%d",param_1 & 7);
  FUN_08024170();
  return 1;
}
