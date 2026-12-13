// 功能：功能未能确认；可见将 1 写入 DAT_2000573c 的操作。
// 名称：FUN_0802225c
// 地址：0x802225c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802225c(uint param_1)

{
  if (DAT_200056a4 == '\0') {
    return 0;
  }
  if (-((int)((uint)DAT_20007ed0 << 0x1d) >> 0x1f) == param_1) {
    return 1;
  }
  DAT_20007ed0 = DAT_20007ed0 & 0xfb | (byte)((param_1 & 1) << 2);
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x87e,"StatOperSoundSet:%d",param_1 & 1);
  DAT_2000573c = 1;
  return 1;
}
