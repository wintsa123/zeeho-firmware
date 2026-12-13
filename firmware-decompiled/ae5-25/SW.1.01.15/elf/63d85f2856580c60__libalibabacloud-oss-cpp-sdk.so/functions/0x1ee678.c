// 功能：QosConfiguration：设置 IntranetDownloadBandwidth。
// 名称：setIntranetDownloadBandwidth
// 地址：0x1ee678
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::QosConfiguration::setIntranetDownloadBandwidth(long long) */

void AlibabaCloud::OSS::QosConfiguration::setIntranetDownloadBandwidth(longlong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0x20) = in_r2;
  *(undefined4 *)((int)param_1 + 0x24) = in_r3;
  return;
}
