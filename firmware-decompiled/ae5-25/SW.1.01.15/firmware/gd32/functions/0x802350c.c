// 功能：检查配置就绪标志，更新光感下限缓存并标记配置变动。
// 名称：FUN_0802350c
// 地址：0x802350c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0802350c(uint param_1)

{
  if (DAT_200056a4 == '\0') {
    return 0;
  }
  if (_DAT_20007edc == param_1) {
    return 1;
  }
  _DAT_20007edc = (ushort)param_1;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xc9b,"lightSensorLow:%d",param_1);
  DAT_2000573c = 1;
  return 1;
}
