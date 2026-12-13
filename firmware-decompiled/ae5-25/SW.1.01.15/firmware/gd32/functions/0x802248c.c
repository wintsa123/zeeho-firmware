// 功能：功能未能确认；可见将 1 写入 DAT_2000573c 的操作。
// 名称：FUN_0802248c
// 地址：0x802248c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802248c(uint param_1)

{
  if (DAT_200056a4 == '\0') {
    return 0;
  }
  if ((DAT_20007ed4 & 0x3f) >> 4 == param_1) {
    return 0;
  }
  DAT_20007ed4 = DAT_20007ed4 & 0xcf | (byte)((param_1 & 3) << 4);
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x8e4,"CrsOvrdFctSet:%d",param_1 & 3);
  DAT_2000573c = 1;
  FUN_08022430();
  return 1;
}
