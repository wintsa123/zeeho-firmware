// 功能：功能未能确认；可见对 AlibabaCloud::OSS::UploadPartRequest::UploadPartRequest 的调用。
// 名称：FUN_001b29e6
// 地址：0x1b29e6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001b29e6(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  AlibabaCloud::OSS::UploadPartRequest::UploadPartRequest
            ((UploadPartRequest *)(param_1 + 2),(UploadPartRequest *)(param_2 + 2));
  AlibabaCloud::OSS::MultipartUploadCryptoContext::MultipartUploadCryptoContext
            ((MultipartUploadCryptoContext *)(param_1 + 0x44),
             (MultipartUploadCryptoContext *)(param_2 + 0x44));
  return param_1;
}
