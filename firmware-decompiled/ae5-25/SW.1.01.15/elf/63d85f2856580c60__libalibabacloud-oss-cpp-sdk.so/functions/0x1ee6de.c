// 功能：QosConfiguration：设置 IntranetQps。
// 名称：setIntranetQps
// 地址：0x1ee6de
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::QosConfiguration::setIntranetQps(long long) */

void AlibabaCloud::OSS::QosConfiguration::setIntranetQps(longlong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0x38) = in_r2;
  *(undefined4 *)((int)param_1 + 0x3c) = in_r3;
  return;
}
