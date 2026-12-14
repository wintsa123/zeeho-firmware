// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssEncryptionClient::PutObject，返回处理结果。
// 名称：FUN_001ae5be
// 地址：0x1ae5be
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

PutObjectRequest * FUN_001ae5be(PutObjectRequest *param_1)

{
  AlibabaCloud::OSS::OssEncryptionClient::PutObject(param_1);
  return param_1;
}
