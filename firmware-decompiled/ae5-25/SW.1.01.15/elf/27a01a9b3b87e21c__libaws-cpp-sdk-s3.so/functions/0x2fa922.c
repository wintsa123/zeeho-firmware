// 功能：功能未能确认；可见对 Rule 的调用。
// 名称：_Destroy<Aws::S3::Model::Rule>
// 地址：0x2fa922
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::Rule>(Aws::S3::Model::Rule*) */

void std::_Destroy<Aws::S3::Model::Rule>(Rule *param_1)

{
  Aws::S3::Model::Rule::~Rule(param_1);
  return;
}
