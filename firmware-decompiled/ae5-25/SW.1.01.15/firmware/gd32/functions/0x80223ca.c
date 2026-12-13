// 功能：功能未能确认；可见将 1 写入 DAT_2000573c 的操作。
// 名称：FUN_080223ca
// 地址：0x80223ca
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080223ca(void)

{
  byte in_r3;

  DAT_20007ed0 = DAT_20007ed0 & 0xef | (in_r3 & 1) << 4;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x8bc,"ALLSoundSwitchSetting:%d",in_r3 & 1);
  DAT_2000573c = 1;
  FUN_08022354();
  return;
}
