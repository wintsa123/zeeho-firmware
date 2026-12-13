// 功能：功能未能确认；可见对 LifecycleRule 的调用。
// 名称：_Destroy<Aws::S3::Model::LifecycleRule>
// 地址：0x2f790a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::LifecycleRule>(Aws::S3::Model::LifecycleRule*) */

void std::_Destroy<Aws::S3::Model::LifecycleRule>(LifecycleRule *param_1)

{
  Aws::S3::Model::LifecycleRule::~LifecycleRule(param_1);
  return;
}
