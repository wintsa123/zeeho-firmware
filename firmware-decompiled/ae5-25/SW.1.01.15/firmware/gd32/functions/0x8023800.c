// 功能：功能未能确认；可见将 1 写入 DAT_2000573c 的操作。
// 名称：FUN_08023800
// 地址：0x8023800
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08023800(uint param_1)

{
  if (DAT_200056a4 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007ed9 >> 6) {
    return 1;
  }
  DAT_20007ed9 = DAT_20007ed9 & 0x3f | (byte)((param_1 & 3) << 6);
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xdc1,"SpdLimStsSet:%d",param_1 & 3);
  DAT_2000573c = 1;
  return 1;
}
