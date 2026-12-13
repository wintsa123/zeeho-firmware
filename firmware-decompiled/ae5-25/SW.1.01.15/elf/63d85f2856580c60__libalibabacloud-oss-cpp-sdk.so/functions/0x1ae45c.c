// 功能：功能未能确认；可见对 GetObjectRequest 的调用。
// 名称：FUN_001ae45c
// 地址：0x1ae45c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001ae45c(int param_1)

{
  AlibabaCloud::OSS::GetObjectRequest::~GetObjectRequest((GetObjectRequest *)(param_1 + 8));
  return param_1;
}
