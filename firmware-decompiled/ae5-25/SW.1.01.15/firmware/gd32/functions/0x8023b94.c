// 功能：功能未能确认；可见将 1 写入 DAT_2000573c 的操作。
// 名称：FUN_08023b94
// 地址：0x8023b94
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08023b94(uint param_1)

{
  if (DAT_200056a4 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007ee9 >> 4) {
    return 1;
  }
  DAT_20007ee9 = DAT_20007ee9 & 0xf | (byte)((param_1 & 0xf) << 4);
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xe7f,"sayHelloSoundSet1:%d",param_1 & 0xf);
  DAT_2000573c = 1;
  return 1;
}
