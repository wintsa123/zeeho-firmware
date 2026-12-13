// 功能：UploadPartRequest：设置 TrafficLimit。
// 名称：setTrafficLimit
// 地址：0x2124c2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartRequest::setTrafficLimit(unsigned long long) */

void AlibabaCloud::OSS::UploadPartRequest::setTrafficLimit(ulonglong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 200) = in_r2;
  *(undefined4 *)((int)param_1 + 0xcc) = in_r3;
  return;
}
