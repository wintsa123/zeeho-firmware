// 功能：功能未能确认；可见对 GetObjectRequest 的调用。
// 名称：FUN_00172030
// 地址：0x172030
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_00172030(int param_1)

{
  AlibabaCloud::OSS::GetObjectRequest::~GetObjectRequest((GetObjectRequest *)(param_1 + 8));
  return param_1;
}
