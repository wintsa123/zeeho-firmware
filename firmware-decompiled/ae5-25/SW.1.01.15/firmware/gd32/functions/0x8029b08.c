// 功能：接收 F010 配置，检查数据长度并记录配置处理结果。
// 名称：FUN_08029b08
// 地址：0x8029b08
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08029b08(undefined4 *param_1,int param_2)

{
  int iVar1;

  FUN_080206f0(2,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0xa3b,"f010 len=%d",param_2);
  if ((param_2 == 0x10) && (iVar1 = FUN_080202b2(&DAT_20007c9c,param_1,0x10), iVar1 != 0)) {
    _DAT_20007c9c = *param_1;
    _DAT_20007ca0 = param_1[1];
    _DAT_20007ca4 = param_1[2];
    _DAT_20007ca8 = param_1[3];
    FUN_08026e38(1);
  }
  FUN_080207e4(4,"RX F010",&DAT_20007c9c,0x10,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0xa48);
  return;
}
