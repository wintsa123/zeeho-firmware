// 功能：实现 CompleteMultipartUpload：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssEncryptionClient::CompleteMultipartUpload、OssClient::CompleteMultipartUpload，返回处理结果。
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
