// 功能：读取并组装自动灯光状态，记录 autoLampReport 并返回取数缓冲区。
// 名称：FUN_08029698
// 地址：0x8029698
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08029698(undefined4 *param_1)

{
  _DAT_20005ea8 = (uint)DAT_20006a64;
  *param_1 = &DAT_20005ea8;
  FUN_080206f0(4,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x7f1,"autoLampReport:%d",_DAT_20005ea8);
  return 4;
}
