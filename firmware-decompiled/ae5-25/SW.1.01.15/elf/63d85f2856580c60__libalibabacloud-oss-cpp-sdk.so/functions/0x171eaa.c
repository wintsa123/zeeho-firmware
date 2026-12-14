// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::ListObjectsRequest::~ListObjectsRequest，读写参数对象字段，返回处理结果。
// 名称：FUN_00171eaa
// 地址：0x171eaa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_00171eaa(int param_1)

{
  AlibabaCloud::OSS::ListObjectsRequest::~ListObjectsRequest((ListObjectsRequest *)(param_1 + 4));
  return param_1;
}
