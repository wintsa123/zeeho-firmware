// 功能：组装车辆设置上报缓冲，包含语言、温度单位、时间制式和胎压单位，返回长度 8。
// 名称：FUN_0802a0cc
// 地址：0x802a0cc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802a0cc(undefined4 *param_1)

{
  uint uVar1;

  if (DAT_20006a59 != DAT_20005f75) {
    FUN_080206f0(4,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0xc9a,"tx language %d",DAT_20005f75);
  }
  uVar1 = (DAT_20005f77 & 0x3f) >> 4;
  if (uVar1 != DAT_20006a56) {
    FUN_080206f0(4,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0xc9e,"tx TempUnit %d",uVar1);
  }
  if (DAT_20006a55 != DAT_20005f77 >> 6) {
    FUN_080206f0(4,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0xca2,"tx MileageUnit %d",DAT_20005f77 >> 6);
  }
  uVar1 = (DAT_20005f77 & 0xf) >> 2;
  if (uVar1 != DAT_20006a58) {
    FUN_080206f0(4,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0xca6,"tx timeFormat %d",uVar1);
  }
  DAT_20005f74 = DAT_20006a5a;
  DAT_20005f75 = DAT_20006a59;
  DAT_20005f76 = DAT_200068f3;
  DAT_20005f77 = (DAT_20006a56 & 3) << 4 | DAT_20006a55 << 6 | (DAT_20006a58 & 3) << 2 |
                 DAT_20006a5b & 3;
  *param_1 = &DAT_20005f74;
  return 8;
}
