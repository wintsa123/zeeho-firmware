// 功能：功能未能确认；可见对 MultipartUploadCryptoContext、UploadPartCopyRequest 的调用。
// 名称：FUN_001ae8ec
// 地址：0x1ae8ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001ae8ec(int param_1)

{
  AlibabaCloud::OSS::MultipartUploadCryptoContext::~MultipartUploadCryptoContext
            ((MultipartUploadCryptoContext *)(param_1 + 0x178));
  AlibabaCloud::OSS::UploadPartCopyRequest::~UploadPartCopyRequest
            ((UploadPartCopyRequest *)(param_1 + 8));
  return param_1;
}
