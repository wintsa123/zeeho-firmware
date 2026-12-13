// 功能：与 0x802316c 共用自动关机配置检查段，记录当前时长和开关值并检查取值范围。
// 名称：FUN_08023174
// 地址：0x8023174
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08023174(void)

{
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xb3c,"TOAutoSdSet=%d,en=%d",DAT_20007ed7 & 0xf,DAT_20007eed & 1);
  if (0xc < (DAT_20007ed7 & 0xf)) {
    FUN_080230e0(6,1);
  }
  return;
}
