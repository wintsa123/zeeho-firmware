// 功能：MultipartUploadCryptoContext：设置 PartSize。
// 名称：setPartSize
// 地址：0x1b518c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::MultipartUploadCryptoContext::setPartSize(long long) */

void AlibabaCloud::OSS::MultipartUploadCryptoContext::setPartSize(longlong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0x98) = in_r2;
  *(undefined4 *)((int)param_1 + 0x9c) = in_r3;
  return;
}
