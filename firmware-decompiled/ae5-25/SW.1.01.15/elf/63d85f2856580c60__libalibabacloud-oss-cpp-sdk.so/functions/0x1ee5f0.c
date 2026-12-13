// 功能：QosConfiguration：设置 TotalUploadBandwidth。
// 名称：setTotalUploadBandwidth
// 地址：0x1ee5f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::QosConfiguration::setTotalUploadBandwidth(long long) */

void AlibabaCloud::OSS::QosConfiguration::setTotalUploadBandwidth(longlong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)param_1 = in_r2;
  ((undefined4 *)param_1)[1] = in_r3;
  return;
}
