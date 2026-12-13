// 功能：QosConfiguration：设置 TotalQps。
// 名称：setTotalQps
// 地址：0x1ee6bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::QosConfiguration::setTotalQps(long long) */

void AlibabaCloud::OSS::QosConfiguration::setTotalQps(longlong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0x30) = in_r2;
  *(undefined4 *)((int)param_1 + 0x34) = in_r3;
  return;
}
