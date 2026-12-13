// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::QueueConfiguration,Aws::S3::Model::QueueConfiguration>
// 地址：0x2f0e2c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::QueueConfiguration>::construct<Aws::S3::Model::QueueConfiguration,
   Aws::S3::Model::QueueConfiguration>(Aws::S3::Model::QueueConfiguration*,
   Aws::S3::Model::QueueConfiguration&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::QueueConfiguration>::
construct<Aws::S3::Model::QueueConfiguration,Aws::S3::Model::QueueConfiguration>
          (new_allocator<Aws::S3::Model::QueueConfiguration> *this,QueueConfiguration *param_1,
          QueueConfiguration *param_2)

{
  QueueConfiguration *pQVar1;
  QueueConfiguration *this_00;

  pQVar1 = std::forward<Aws::S3::Model::QueueConfiguration>((type *)param_2);
  this_00 = operator_new(0x60,param_1);
  Aws::S3::Model::QueueConfiguration::QueueConfiguration(this_00,pQVar1);
  return;
}
