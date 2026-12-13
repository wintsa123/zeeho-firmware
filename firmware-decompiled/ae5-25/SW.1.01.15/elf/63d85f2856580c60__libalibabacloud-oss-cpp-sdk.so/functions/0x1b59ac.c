// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssEncryptionClient::UploadPart 的调用。
// 名称：FUN_001b59ac
// 地址：0x1b59ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

UploadPartRequest * FUN_001b59ac(UploadPartRequest *param_1,int param_2)

{
  AlibabaCloud::OSS::OssEncryptionClient::UploadPart
            (param_1,*(MultipartUploadCryptoContext **)(param_2 + 0x144));
  return param_1;
}
