// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::TopicConfiguration,Aws::S3::Model::TopicConfiguration>
// 地址：0x2f0c5e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::TopicConfiguration>::construct<Aws::S3::Model::TopicConfiguration,
   Aws::S3::Model::TopicConfiguration>(Aws::S3::Model::TopicConfiguration*,
   Aws::S3::Model::TopicConfiguration&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::TopicConfiguration>::
construct<Aws::S3::Model::TopicConfiguration,Aws::S3::Model::TopicConfiguration>
          (new_allocator<Aws::S3::Model::TopicConfiguration> *this,TopicConfiguration *param_1,
          TopicConfiguration *param_2)

{
  TopicConfiguration *pTVar1;
  TopicConfiguration *this_00;

  pTVar1 = std::forward<Aws::S3::Model::TopicConfiguration>((type *)param_2);
  this_00 = operator_new(0x60,param_1);
  Aws::S3::Model::TopicConfiguration::TopicConfiguration(this_00,pTVar1);
  return;
}
