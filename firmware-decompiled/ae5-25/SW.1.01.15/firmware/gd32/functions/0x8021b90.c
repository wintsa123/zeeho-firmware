// 功能：功能未能确认；可见将 1 写入 DAT_20005738 的操作。
// 名称：FUN_08021b90
// 地址：0x8021b90
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08021b90(void)

{
  undefined4 in_r3;

  DAT_20007a91 = (undefined1)in_r3;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x531,"TempUnit:%d",in_r3);
  DAT_20005738 = 1;
  FUN_08021b2c();
  return;
}
