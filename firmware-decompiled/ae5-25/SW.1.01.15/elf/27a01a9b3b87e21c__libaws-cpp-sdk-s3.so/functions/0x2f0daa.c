// 功能：构造 QueueConfiguration 对象。
// 名称：QueueConfiguration
// 地址：0x2f0daa
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::QueueConfiguration::QueueConfiguration(Aws::S3::Model::QueueConfiguration&&) */

QueueConfiguration * __thiscall
Aws::S3::Model::QueueConfiguration::QueueConfiguration
          (QueueConfiguration *this,QueueConfiguration *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  this[0x34] = param_1[0x34];
  std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>::vector
            ((vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> *)(this + 0x38),
             (vector *)(param_1 + 0x38));
  this[0x44] = param_1[0x44];
  NotificationConfigurationFilter::NotificationConfigurationFilter
            ((NotificationConfigurationFilter *)(this + 0x48),
             (NotificationConfigurationFilter *)(param_1 + 0x48));
  this[0x5c] = param_1[0x5c];
  return this;
}
