// 功能：检查配置就绪标志，更新自定义按键短按第二项缓存并标记配置变动。
// 名称：FUN_08023988
// 地址：0x8023988
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08023988(uint param_1)

{
  if (DAT_200056a4 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007ee7 >> 2) {
    return 1;
  }
  DAT_20007ee7 = DAT_20007ee7 & 3 | (byte)((param_1 & 0x3f) << 2);
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xe0d,"ShoPrsCustBtnSet2:%d",param_1 & 0x3f);
  DAT_2000573c = 1;
  return 1;
}
