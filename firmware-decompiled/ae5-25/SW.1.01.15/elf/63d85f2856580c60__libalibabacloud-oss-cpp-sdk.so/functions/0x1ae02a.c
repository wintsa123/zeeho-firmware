// 功能：功能未能确认；可见对 AlibabaCloud::OSS::UploadPartRequest::UploadPartRequest、shared_ptr 的调用。
// 名称：FUN_001ae02a
// 地址：0x1ae02a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001ae02a(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  AlibabaCloud::OSS::UploadPartRequest::UploadPartRequest
            ((UploadPartRequest *)(param_1 + 2),(UploadPartRequest *)(param_2 + 2));
  FUN_0017da04(param_1 + 0x44,param_2 + 0x44);
  AlibabaCloud::OSS::MultipartUploadCryptoContext::MultipartUploadCryptoContext
            ((MultipartUploadCryptoContext *)(param_1 + 0x48),
             (MultipartUploadCryptoContext *)(param_2 + 0x48));
  std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>::shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const> *)(param_1 + 0x76),
             (shared_ptr *)(param_2 + 0x76));
  return param_1;
}
