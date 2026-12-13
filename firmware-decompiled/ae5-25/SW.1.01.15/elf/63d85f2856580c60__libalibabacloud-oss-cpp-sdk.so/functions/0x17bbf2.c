// 功能：功能未能确认；可见对 ListObjectsResult、OssError 的调用。
// 名称：FUN_0017bbf2
// 地址：0x17bbf2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_0017bbf2(int param_1)

{
  AlibabaCloud::OSS::ListObjectsResult::~ListObjectsResult((ListObjectsResult *)(param_1 + 100));
  AlibabaCloud::OSS::OssError::~OssError((OssError *)(param_1 + 4));
  return param_1;
}
