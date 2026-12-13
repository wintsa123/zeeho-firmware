// 功能：功能未能确认；可见将 1 写入 DAT_2000573c 的操作。
// 名称：FUN_08022640
// 地址：0x8022640
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08022640(uint param_1)

{
  if (DAT_200056a4 == '\0') {
    return 0;
  }
  if ((DAT_20007ed6 & 1) == param_1) {
    return 0;
  }
  DAT_20007ed6 = DAT_20007ed6 & 0xfe | (byte)(param_1 & 1);
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x936,"SideStandSwtSet=%d",param_1 & 1);
  DAT_2000573c = 1;
  FUN_080225e4();
  return 1;
}
