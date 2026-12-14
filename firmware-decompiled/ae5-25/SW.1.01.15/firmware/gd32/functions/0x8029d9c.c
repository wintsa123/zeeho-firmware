// 功能：将首字节写入 Wi-Fi 状态缓存 0x20007ea8 并记录状态，来自信号 0x28 的接收回调。
// 名称：FUN_08029d9c
// 地址：0x8029d9c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08029d9c(undefined1 *param_1)

{
  DAT_20007ea8 = *param_1;
  FUN_080206f0(2,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0xb70,"RX wifistatus :%d",DAT_20007ea8);
  return;
}
