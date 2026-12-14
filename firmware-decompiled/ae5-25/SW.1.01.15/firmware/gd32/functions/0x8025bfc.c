// 功能：处理 NFC 标识记录的删除并更新配置。
// 名称：FUN_08025bfc
// 地址：0x8025bfc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08025bfc(void)

{
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x6e4,"nfcID%d:%X del",3,_DAT_20005594);
  _DAT_20005594 = 0xffffffff;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x6e4,"nfcID%d:%X del",4,_DAT_20005598);
  _DAT_20005598 = 0xffffffff;
  FUN_0802597c();
  FUN_080240ac(0,4,1);
  FUN_080240ac(4,3,1);
  return 4;
}
