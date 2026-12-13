// 功能：功能未能确认；可见对 Error 的调用。
// 名称：_Destroy<Aws::S3::Model::Error>
// 地址：0x2f6eba
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::Error>(Aws::S3::Model::Error*) */

void std::_Destroy<Aws::S3::Model::Error>(Error *param_1)

{
  Aws::S3::Model::Error::~Error(param_1);
  return;
}
