// 功能：取 0x20007aa2 的位 4 至 5 作为前轮匹配结果，通过 0x20005f94 提供给发送方。
// 名称：FUN_08029530
// 地址：0x8029530
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08029530(undefined4 *param_1)

{
  _DAT_20005f94 = (DAT_20007aa2 & 0x3f) >> 4;
  *param_1 = &DAT_20005f94;
  FUN_080206f0(2,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x606,"TX tireMatch_F:%d",_DAT_20005f94);
  return 4;
}
