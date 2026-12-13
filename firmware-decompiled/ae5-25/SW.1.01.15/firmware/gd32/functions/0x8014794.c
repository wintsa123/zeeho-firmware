// 功能：诊断会话变化时同步通信状态位，更新相关通道并记录收发恢复日志。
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
