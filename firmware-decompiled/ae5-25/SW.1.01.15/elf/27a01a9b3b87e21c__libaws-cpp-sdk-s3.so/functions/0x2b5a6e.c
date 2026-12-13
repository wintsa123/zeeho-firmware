// 功能：析构 NotificationConfiguration 对象。
// 名称：~NotificationConfiguration
// 地址：0x2b5a6e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::NotificationConfiguration::~NotificationConfiguration() */

NotificationConfiguration * __thiscall
Aws::S3::Model::NotificationConfiguration::~NotificationConfiguration
          (NotificationConfiguration *this)

{
  std::__cxx11::string::~string((string *)(this + 0x30));
  std::
  vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
  ::~vector((vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
             *)(this + 0x20));
  std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
  ::~vector((vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
             *)(this + 0x10));
  std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
  ::~vector((vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
             *)this);
  return this;
}
