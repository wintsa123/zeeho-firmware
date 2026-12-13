// 功能：功能未能确认；可见对 GetObjectResult、OssError 的调用。
// 名称：FUN_0017bc18
// 地址：0x17bc18
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_0017bc18(int param_1)

{
  AlibabaCloud::OSS::GetObjectResult::~GetObjectResult((GetObjectResult *)(param_1 + 100));
  AlibabaCloud::OSS::OssError::~OssError((OssError *)(param_1 + 4));
  return param_1;
}
