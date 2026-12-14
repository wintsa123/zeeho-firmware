// 功能：返回 0x8057958 处的 MCU 版本字符串，供信号 0x15 上报。
// 名称：FUN_080298d0
// 地址：0x80298d0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080298d0(undefined4 *param_1)

{
  *param_1 = &DAT_08057958;
  FUN_080206f0(3,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x96a,"MCU Version Report: %s",&DAT_08057958);
  return 0xe;
}
