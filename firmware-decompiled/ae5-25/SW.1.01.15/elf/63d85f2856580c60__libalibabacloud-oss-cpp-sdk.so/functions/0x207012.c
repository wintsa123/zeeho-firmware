// 功能：PutLiveChannelRequest：设置 FragCount。
// 名称：setFragCount
// 地址：0x207012
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutLiveChannelRequest::setFragCount(unsigned long long) */

void AlibabaCloud::OSS::PutLiveChannelRequest::setFragCount(ulonglong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0x128) = in_r2;
  *(undefined4 *)((int)param_1 + 300) = in_r3;
  return;
}
