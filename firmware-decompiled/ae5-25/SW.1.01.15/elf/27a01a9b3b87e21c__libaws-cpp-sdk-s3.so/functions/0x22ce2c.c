// 功能：功能未能确认；可见对 CopyObjectRequest 的调用。
// 名称：FUN_0022ce2c
// 地址：0x22ce2c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

int FUN_0022ce2c(int param_1)

{
  Aws::S3::Model::CopyObjectRequest::~CopyObjectRequest((CopyObjectRequest *)(param_1 + 8));
  return param_1;
}
