// 功能：构造 NotificationConfiguration 对象。
// 名称：NotificationConfiguration
// 地址：0x2036be
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::NotificationConfiguration::NotificationConfiguration(Aws::Utils::Xml::XmlNode
   const&) */

NotificationConfiguration * __thiscall
Aws::S3::Model::NotificationConfiguration::NotificationConfiguration
          (NotificationConfiguration *this,XmlNode *param_1)

{
  std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
  ::vector((vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
            *)this);
  this[0xc] = (NotificationConfiguration)0x0;
  std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
  ::vector((vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
            *)(this + 0x10));
  this[0x1c] = (NotificationConfiguration)0x0;
  std::
  vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
  ::vector((vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
            *)(this + 0x20));
  this[0x2c] = (NotificationConfiguration)0x0;
  EventBridgeConfiguration::EventBridgeConfiguration((EventBridgeConfiguration *)(this + 0x2d));
  this[0x2e] = (NotificationConfiguration)0x0;
  std::__cxx11::string::string((string *)(this + 0x30));
  this[0x48] = (NotificationConfiguration)0x0;
  operator=(this,param_1);
  return this;
}
