// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::QueueConfiguration,Aws::S3::Model::QueueConfiguration>
// 地址：0x30207c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::QueueConfiguration,
   Aws::S3::Model::QueueConfiguration>(Aws::S3::Model::QueueConfiguration*,
   Aws::S3::Model::QueueConfiguration&&) */

void std::_Construct<Aws::S3::Model::QueueConfiguration,Aws::S3::Model::QueueConfiguration>
               (QueueConfiguration *param_1,QueueConfiguration *param_2)

{
  QueueConfiguration *pQVar1;
  QueueConfiguration *this;

  pQVar1 = forward<Aws::S3::Model::QueueConfiguration>((type *)param_2);
  this = operator_new(0x60,param_1);
  Aws::S3::Model::QueueConfiguration::QueueConfiguration(this,pQVar1);
  return;
}
