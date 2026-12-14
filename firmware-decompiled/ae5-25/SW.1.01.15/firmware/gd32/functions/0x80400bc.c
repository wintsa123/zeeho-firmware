// 功能：进入防盗状态，清零两项运行数据并将 0x2000e540 置为 1。
// 名称：FUN_080400bc
// 地址：0x80400bc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080400bc(void)

{
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
               ,0x26fe,"entryAntiTheft");
  _DAT_2000e53e = 0;
  DAT_2000e53d = 0;
  DAT_2000e540 = 1;
  return;
}
