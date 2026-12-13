// 功能：构造 PutBucketLifecycleConfigurationRequest 对象。
// 名称：PutBucketLifecycleConfigurationRequest
// 地址：0x20d248
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketLifecycleConfigurationRequest::PutBucketLifecycleConfigurationRequest()
    */

PutBucketLifecycleConfigurationRequest * __thiscall
Aws::S3::Model::PutBucketLifecycleConfigurationRequest::PutBucketLifecycleConfigurationRequest
          (PutBucketLifecycleConfigurationRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__PutBucketLifecycleConfigurationRequest_00341abc;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (PutBucketLifecycleConfigurationRequest)0x0;
  *(undefined4 *)(this + 0xa0) = 0;
  this[0xa4] = (PutBucketLifecycleConfigurationRequest)0x0;
  BucketLifecycleConfiguration::BucketLifecycleConfiguration
            ((BucketLifecycleConfiguration *)(this + 0xa8));
  this[0xb8] = (PutBucketLifecycleConfigurationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xbc));
  this[0xd4] = (PutBucketLifecycleConfigurationRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xd8));
  this[0xf0] = (PutBucketLifecycleConfigurationRequest)0x0;
  return this;
}
