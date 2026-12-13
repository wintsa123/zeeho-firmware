// 功能：功能未能确认；可见对 TopicConfiguration 的调用。
// 名称：_Destroy<Aws::S3::Model::TopicConfiguration>
// 地址：0x2f7df2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::TopicConfiguration>(Aws::S3::Model::TopicConfiguration*) */

void std::_Destroy<Aws::S3::Model::TopicConfiguration>(TopicConfiguration *param_1)

{
  Aws::S3::Model::TopicConfiguration::~TopicConfiguration(param_1);
  return;
}
