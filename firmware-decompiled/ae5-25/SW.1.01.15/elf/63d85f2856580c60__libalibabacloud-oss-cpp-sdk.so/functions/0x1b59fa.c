// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssEncryptionClient::CompleteMultipartUpload，读写参数对象字段，返回处理结果。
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
