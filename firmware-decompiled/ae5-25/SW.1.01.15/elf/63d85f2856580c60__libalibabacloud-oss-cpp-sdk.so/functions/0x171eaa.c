// 功能：功能未能确认；可见对 ListObjectsRequest 的调用。
// 名称：FUN_00171eaa
// 地址：0x171eaa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_00171eaa(int param_1)

{
  AlibabaCloud::OSS::ListObjectsRequest::~ListObjectsRequest((ListObjectsRequest *)(param_1 + 4));
  return param_1;
}
