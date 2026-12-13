// 功能：功能未能确认；涉及车辆信号回调，引用 0x20005ca0；可见输出字节转储。
// 名称：FUN_080294fc
// 地址：0x80294fc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_080294fc(undefined4 *param_1)

{
  *param_1 = &DAT_20005ca0;
  FUN_080207e4(4,"RxEggUpdate",&DAT_20005ca0,DAT_20005ca0 + 1,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x5f8);
  return DAT_20005ca0 + 1;
}
