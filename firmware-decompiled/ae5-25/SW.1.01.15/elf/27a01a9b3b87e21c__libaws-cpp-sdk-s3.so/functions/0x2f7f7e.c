// 功能：功能未能确认；可见对 QueueConfiguration 的调用。
// 名称：_Destroy<Aws::S3::Model::QueueConfiguration>
// 地址：0x2f7f7e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::QueueConfiguration>(Aws::S3::Model::QueueConfiguration*) */

void std::_Destroy<Aws::S3::Model::QueueConfiguration>(QueueConfiguration *param_1)

{
  Aws::S3::Model::QueueConfiguration::~QueueConfiguration(param_1);
  return;
}
