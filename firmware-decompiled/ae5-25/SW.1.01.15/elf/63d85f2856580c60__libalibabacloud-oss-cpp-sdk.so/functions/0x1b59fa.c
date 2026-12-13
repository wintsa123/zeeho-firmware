// 功能：功能未能确认。
// 名称：FUN_001b59fa
// 地址：0x1b59fa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

CompleteMultipartUploadRequest * FUN_001b59fa(CompleteMultipartUploadRequest *param_1,int param_2)

{
  AlibabaCloud::OSS::OssEncryptionClient::CompleteMultipartUpload
            (param_1,*(MultipartUploadCryptoContext **)(param_2 + 0x144));
  return param_1;
}
