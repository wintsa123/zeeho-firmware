// 功能：功能未能确认；涉及诊断回调，日志含“Enable ALL RX TX Secssion Change.”；写入全局状态 0x20000074。
// 名称：FUN_08014794
// 地址：0x8014794
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08014794(uint param_1)

{
  FUN_0802ef24(4,(param_1 & 3) >> 1);
  FUN_0802ef24(0,param_1 & 1);
  FUN_0802ee84(1);
  DAT_20000074 = 0;
  FUN_080314dc(0,1);
  FUN_080314dc(1);
  FUN_080206f0(3,"UDS_DCM",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
               ,0x146,"Enable ALL RX TX Secssion Change.");
  return;
}
