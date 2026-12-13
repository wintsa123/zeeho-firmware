// 功能：NFC 操作超时处理，清理等待标志和计数后转交超时结果。
// 名称：FUN_080484e0
// 地址：0x80484e0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080484e0(void)

{
  DAT_2000e7ce = 0;
  DAT_2000e7cc = 0;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/nfca.c"
               ,0x72,"learnTimeout");
  DAT_2000e7cd = 0;
  FUN_08048454(0xd);
  return;
}
