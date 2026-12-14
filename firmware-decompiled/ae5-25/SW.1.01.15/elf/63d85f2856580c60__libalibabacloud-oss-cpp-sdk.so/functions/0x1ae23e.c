// 功能：内部函数：作为内部辅助例程执行数据处理；调用 shared_ptr、AlibabaCloud::OSS::MultipartUploadCryptoContext::~MultipartUploadCryptoContext、FUN_0017c454、AlibabaCloud::OSS::UploadPartCopyRequest::~UploadPartCopyRequest，读写参数对象字段，返回处理结果。
// 名称：FUN_001ae23e
// 地址：0x1ae23e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001ae23e(int param_1)

{
  std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>::~shared_ptr
            ((shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const> *)(param_1 + 0x240));
  AlibabaCloud::OSS::MultipartUploadCryptoContext::~MultipartUploadCryptoContext
            ((MultipartUploadCryptoContext *)(param_1 + 0x188));
  FUN_0017c454(param_1 + 0x178);
  AlibabaCloud::OSS::UploadPartCopyRequest::~UploadPartCopyRequest
            ((UploadPartCopyRequest *)(param_1 + 8));
  return param_1;
}
