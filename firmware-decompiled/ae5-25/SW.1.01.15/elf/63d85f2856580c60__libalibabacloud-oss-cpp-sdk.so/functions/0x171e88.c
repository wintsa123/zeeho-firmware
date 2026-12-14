// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssClient::ListObjects，返回处理结果。
// 名称：FUN_00171e88
// 地址：0x171e88
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

ListObjectsRequest * FUN_00171e88(ListObjectsRequest *param_1)

{
  AlibabaCloud::OSS::OssClient::ListObjects(param_1);
  return param_1;
}
