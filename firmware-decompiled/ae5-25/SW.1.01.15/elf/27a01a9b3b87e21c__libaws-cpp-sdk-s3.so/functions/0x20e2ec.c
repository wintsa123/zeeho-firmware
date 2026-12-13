// 功能：构造 PutBucketNotificationConfigurationRequest 对象。
// 名称：PutBucketNotificationConfigurationRequest
// 地址：0x20e2ec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketNotificationConfigurationRequest::PutBucketNotificationConfigurationRequest()
    */

PutBucketNotificationConfigurationRequest * __thiscall
Aws::S3::Model::PutBucketNotificationConfigurationRequest::PutBucketNotificationConfigurationRequest
          (PutBucketNotificationConfigurationRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__PutBucketNotificationConfigurationRequest_003418d0;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (PutBucketNotificationConfigurationRequest)0x0;
  NotificationConfiguration::NotificationConfiguration((NotificationConfiguration *)(this + 0xa0));
  this[0xec] = (PutBucketNotificationConfigurationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xf0));
  this[0x108] = (PutBucketNotificationConfigurationRequest)0x0;
  this[0x109] = (PutBucketNotificationConfigurationRequest)0x0;
  this[0x10a] = (PutBucketNotificationConfigurationRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x10c));
  this[0x124] = (PutBucketNotificationConfigurationRequest)0x0;
  return this;
}
