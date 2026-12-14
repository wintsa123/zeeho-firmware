// 功能：处理保养复位请求，首字节为 1 时按总里程是否低于 30000 选择参数 10000 或 30000。
// 名称：FUN_08029dd4
// 地址：0x8029dd4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08029dd4(char *param_1)

{
  undefined4 uVar1;

  if (*param_1 == '\x01') {
    FUN_080206f0(2,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0xb78,"RX Request Maintenance Reset.");
    if (_DAT_20007b1c < 30000) {
      uVar1 = 10000;
    }
    else {
      uVar1 = 30000;
    }
    FUN_08039600(1,uVar1);
  }
  else {
    FUN_080206f0(2,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0xb84,"Soc Request Maintenance Reset Error.");
  }
  return;
}
