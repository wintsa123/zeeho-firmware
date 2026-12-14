// 功能：根据匹配标志处理前后轮胎压配对超时，登记失败结果并记录日志。
// 名称：FUN_080143b4
// 地址：0x80143b4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080143b4(void)

{
  if (DAT_20007e36 == '\x10') {
    DAT_20007e37 = 1;
    FUN_080206f0(3,"UDS_DCM",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                 ,0x170,"FrontWheel matiching FAIL!");
  }
  else if (DAT_20007e36 == '\x01') {
    DAT_20007e37 = 1;
    FUN_080206f0(3,"UDS_DCM",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                 ,0x175,"RearWheel matiching FAIL!");
  }
  DAT_20007e36 = 0;
  return;
}
