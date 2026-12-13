// 功能：功能未能确认；可见对 OssClient::CompleteMultipartUpload 的调用。
// 名称：CompleteMultipartUpload
// 地址：0x1ad544
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssEncryptionClient::CompleteMultipartUpload(AlibabaCloud::OSS::CompleteMultipartUploadRequest
   const&, AlibabaCloud::OSS::MultipartUploadCryptoContext const&) const */

CompleteMultipartUploadRequest *
AlibabaCloud::OSS::OssEncryptionClient::CompleteMultipartUpload
          (CompleteMultipartUploadRequest *param_1,MultipartUploadCryptoContext *param_2)

{
  OssClient::CompleteMultipartUpload(param_1);
  return param_1;
}
