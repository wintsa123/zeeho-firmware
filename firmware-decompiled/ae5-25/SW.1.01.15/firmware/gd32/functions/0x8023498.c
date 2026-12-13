// 功能：功能未能确认；可见将 1 写入 DAT_2000573c 的操作。
// 名称：FUN_08023498
// 地址：0x8023498
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08023498(uint param_1)

{
  if (DAT_200056a4 == '\0') {
    return 0;
  }
  if (_DAT_20007eda == param_1) {
    return 1;
  }
  _DAT_20007eda = (ushort)param_1;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xc80,"lightSensorHigh:%d",param_1);
  DAT_2000573c = 1;
  return 1;
}
