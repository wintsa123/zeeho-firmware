// 功能：功能未能确认；可见对 AlibabaCloud::OSS::OssEncryptionClient::UploadPartCopy 的调用。
// 名称：FUN_001ae8c4
// 地址：0x1ae8c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

UploadPartCopyRequest * FUN_001ae8c4(UploadPartCopyRequest *param_1,undefined4 *param_2)

{
  AlibabaCloud::OSS::OssEncryptionClient::UploadPartCopy
            (param_1,(MultipartUploadCryptoContext *)*param_2);
  return param_1;
}
