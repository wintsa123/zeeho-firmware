// 功能：功能未能确认；可见将 1 写入 DAT_20005738 的操作。
// 名称：FUN_080219f4
// 地址：0x80219f4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080219f4(uint param_1)

{
  if (DAT_200056a4 == '\0') {
    return 0;
  }
  if ((DAT_20007a9e & 7) >> 1 == param_1) {
    return 0;
  }
  DAT_20007a9e = DAT_20007a9e & 0xf9 | (byte)((param_1 & 3) << 1);
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x4ce,"tcSet:%d",param_1 & 3);
  DAT_20005738 = 1;
  FUN_080219a0();
  return 1;
}
