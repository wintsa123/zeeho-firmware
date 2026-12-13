// 功能：QosConfiguration：设置 ExtranetDownloadBandwidth。
// 名称：setExtranetDownloadBandwidth
// 地址：0x1ee69a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::QosConfiguration::setExtranetDownloadBandwidth(long long) */

void AlibabaCloud::OSS::QosConfiguration::setExtranetDownloadBandwidth(longlong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0x28) = in_r2;
  *(undefined4 *)((int)param_1 + 0x2c) = in_r3;
  return;
}
