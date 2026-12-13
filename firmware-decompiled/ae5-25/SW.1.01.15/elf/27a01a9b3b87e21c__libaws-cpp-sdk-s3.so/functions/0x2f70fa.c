// 功能：功能未能确认；可见对 Tag 的调用。
// 名称：_Destroy<Aws::S3::Model::Tag>
// 地址：0x2f70fa
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::Tag>(Aws::S3::Model::Tag*) */

void std::_Destroy<Aws::S3::Model::Tag>(Tag *param_1)

{
  Aws::S3::Model::Tag::~Tag(param_1);
  return;
}
