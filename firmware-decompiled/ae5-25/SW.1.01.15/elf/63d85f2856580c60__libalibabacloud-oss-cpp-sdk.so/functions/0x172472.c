// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssClient::UploadPartCopy，返回处理结果。
// 名称：FUN_00172472
// 地址：0x172472
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

UploadPartCopyRequest * FUN_00172472(UploadPartCopyRequest *param_1)

{
  AlibabaCloud::OSS::OssClient::UploadPartCopy(param_1);
  return param_1;
}
