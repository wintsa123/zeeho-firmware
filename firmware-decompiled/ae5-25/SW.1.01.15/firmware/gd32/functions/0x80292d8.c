// 功能：信号 0x3d（属性 0x21709304）的取数回调，返回缓冲区 0x20005f38 和长度 8 字节。
// 名称：FUN_080292d8
// 地址：0x80292d8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_080292d8(undefined4 *param_1)

{
  _DAT_20005f38 = _DAT_20006a28;
  _DAT_20005f3c = _DAT_20006a2c;
  FUN_080206f0(3,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x566,"TX AcrtEn:%d,%d,%d,%d,%d,%d",_DAT_20006a28 >> 6 & 3,
               (_DAT_20006a28 & 0x3f) >> 4,(_DAT_20006a28 & 7) >> 2,(_DAT_20006a28 & 0xf) >> 3,
               _DAT_20006a28 & 3,_DAT_20006a28 >> 0xd & 7);
  *param_1 = &DAT_20005f38;
  return 8;
}
