// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssError::OssError、std::forward<AlibabaCloud::OSS::UploadPartCopyResult>、AlibabaCloud::OSS::UploadPartCopyResult::UploadPartCopyResult，读写参数对象字段，返回处理结果。
// 名称：FUN_001966b2
// 地址：0x1966b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_001966b2(undefined1 *param_1,type *param_2)

{
  UploadPartCopyResult *pUVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  pUVar1 = std::forward<AlibabaCloud::OSS::UploadPartCopyResult>(param_2);
  AlibabaCloud::OSS::UploadPartCopyResult::UploadPartCopyResult
            ((UploadPartCopyResult *)(param_1 + 100),pUVar1);
  return param_1;
}
