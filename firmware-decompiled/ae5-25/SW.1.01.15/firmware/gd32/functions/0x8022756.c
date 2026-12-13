// 功能：功能未能确认；可见将 1 写入 DAT_2000573c 的操作。
// 名称：FUN_08022756
// 地址：0x8022756
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08022756(void)

{
  byte in_r3;

  DAT_20007ed0 = DAT_20007ed0 & 0xbf | (in_r3 & 1) << 6;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x966,"DrvgModSoundSet:%d",in_r3 & 1);
  DAT_2000573c = 1;
  return;
}
