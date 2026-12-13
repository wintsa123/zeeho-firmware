// 功能：OssResumableBaseRequest：设置 PartSize。
// 名称：setPartSize
// 地址：0x19dfea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResumableBaseRequest::setPartSize(unsigned long long) */

void AlibabaCloud::OSS::OssResumableBaseRequest::setPartSize(ulonglong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0x78) = in_r2;
  *(undefined4 *)((int)param_1 + 0x7c) = in_r3;
  return;
}
