// 功能：整理电池管理系统和电机版本信息，作为信号 0x35 的取数回调。
// 名称：FUN_08028a00
// 地址：0x8028a00
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08028a00(undefined4 *param_1)

{
  FUN_0802204c(0x20005f62);
  FUN_08022018(0x20005f4e);
  FUN_08022034(0x20005f44);
  *param_1 = 0x20005f44;
  FUN_080206f0(3,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x329,"bms1 ver:%s",0x20005f44);
  FUN_080206f0(3,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x32a,"motor ver:%s",0x20005f62);
  FUN_080206f0(3,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x32b,"tbox ver:%s",0x20005f4e);
  return 0x28;
}
