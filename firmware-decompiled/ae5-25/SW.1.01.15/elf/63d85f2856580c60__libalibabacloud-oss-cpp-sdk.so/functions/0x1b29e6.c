// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::UploadPartRequest::UploadPartRequest、AlibabaCloud::OSS::MultipartUploadCryptoContext::MultipartUploadCryptoContext，读写参数对象字段，返回处理结果。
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
