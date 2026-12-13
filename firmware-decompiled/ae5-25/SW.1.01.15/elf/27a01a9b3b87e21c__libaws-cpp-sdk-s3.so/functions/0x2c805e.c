// 功能：构造 GetBucketNotificationConfigurationResult 对象。
// 名称：GetBucketNotificationConfigurationResult
// 地址：0x2c805e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketNotificationConfigurationResult::GetBucketNotificationConfigurationResult(Aws::S3::Model::GetBucketNotificationConfigurationResult&&)
    */

GetBucketNotificationConfigurationResult * __thiscall
Aws::S3::Model::GetBucketNotificationConfigurationResult::GetBucketNotificationConfigurationResult
          (GetBucketNotificationConfigurationResult *this,
          GetBucketNotificationConfigurationResult *param_1)

{
  std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
  ::vector((vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
            *)this,(vector *)param_1);
  std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
  ::vector((vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
            *)(this + 0xc),(vector *)(param_1 + 0xc));
  std::
  vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
  ::vector((vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
            *)(this + 0x18),(vector *)(param_1 + 0x18));
  std::__cxx11::string::string((string *)(this + 0x28),(string *)(param_1 + 0x28));
  return this;
}
