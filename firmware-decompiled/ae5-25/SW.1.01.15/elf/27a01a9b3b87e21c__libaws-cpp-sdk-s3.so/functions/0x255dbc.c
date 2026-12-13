// 功能：功能未能确认；可见对 GetObjectRequest 的调用。
// 名称：FUN_00255dbc
// 地址：0x255dbc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

int FUN_00255dbc(int param_1)

{
  Aws::S3::Model::GetObjectRequest::~GetObjectRequest((GetObjectRequest *)(param_1 + 8));
  return param_1;
}
