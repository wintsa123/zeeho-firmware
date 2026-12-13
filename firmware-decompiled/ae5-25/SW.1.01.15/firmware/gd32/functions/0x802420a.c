// 功能：功能未能确认；涉及持久化配置，日志含“DispWallpaperSet:%d”；写入全局状态 0x20007ef9。
// 名称：FUN_0802420a
// 地址：0x802420a
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802420a(void)

{
  byte in_r3;

  DAT_20007ef9 = DAT_20007ef9 & 0xf8 | in_r3 & 7;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xd60,"DispWallpaperSet:%d",in_r3 & 7);
  FUN_08024170();
  return 1;
}
