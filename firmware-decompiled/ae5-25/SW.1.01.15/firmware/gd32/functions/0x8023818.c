// 功能：功能未能确认；可见将 1 写入 DAT_2000573c 的操作。
// 名称：FUN_08023818
// 地址：0x8023818
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08023818(void)

{
  byte in_r3;

  DAT_20007ed9 = DAT_20007ed9 & 0x3f | in_r3 << 6;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xdc1,"SpdLimStsSet:%d",in_r3 & 3);
  DAT_2000573c = 1;
  return;
}
