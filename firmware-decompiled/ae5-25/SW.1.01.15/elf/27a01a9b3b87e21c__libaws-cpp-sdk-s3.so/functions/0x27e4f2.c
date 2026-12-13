// 功能：功能未能确认；可见对 PutObjectRequest 的调用。
// 名称：FUN_0027e4f2
// 地址：0x27e4f2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

int FUN_0027e4f2(int param_1)

{
  Aws::S3::Model::PutObjectRequest::~PutObjectRequest((PutObjectRequest *)(param_1 + 8));
  return param_1;
}
