// 功能：功能未能确认；可见对 PutObjectRequest 的调用。
// 名称：FUN_001721b4
// 地址：0x1721b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001721b4(int param_1)

{
  AlibabaCloud::OSS::PutObjectRequest::~PutObjectRequest((PutObjectRequest *)(param_1 + 4));
  return param_1;
}
