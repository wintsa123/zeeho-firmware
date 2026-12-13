// 功能：功能未能确认；可见将 1 写入 DAT_2000573c 的操作。
// 名称：FUN_080228cc
// 地址：0x80228cc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080228cc(void)

{
  byte in_r3;

  DAT_20007ed1 = DAT_20007ed1 & 0xf | in_r3 << 4;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x9b1,"AlrmSoundSet:%d",in_r3 & 0xf);
  DAT_2000573c = 1;
  return;
}
