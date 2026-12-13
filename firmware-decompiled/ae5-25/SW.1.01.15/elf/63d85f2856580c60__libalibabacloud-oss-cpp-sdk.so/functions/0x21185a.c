// 功能：UploadPartCopyRequest：设置 TrafficLimit。
// 名称：setTrafficLimit
// 地址：0x21185a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartCopyRequest::setTrafficLimit(unsigned long long) */

void AlibabaCloud::OSS::UploadPartCopyRequest::setTrafficLimit(ulonglong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0x168) = in_r2;
  *(undefined4 *)((int)param_1 + 0x16c) = in_r3;
  return;
}
