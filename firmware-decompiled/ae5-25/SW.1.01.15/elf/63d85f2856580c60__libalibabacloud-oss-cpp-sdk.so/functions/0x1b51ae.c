// 功能：MultipartUploadCryptoContext：设置 DataSize。
// 名称：setDataSize
// 地址：0x1b51ae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::MultipartUploadCryptoContext::setDataSize(long long) */

void AlibabaCloud::OSS::MultipartUploadCryptoContext::setDataSize(longlong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0x90) = in_r2;
  *(undefined4 *)((int)param_1 + 0x94) = in_r3;
  return;
}
