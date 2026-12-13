// 功能：构造 PutBucketAccelerateConfigurationRequest 对象。
// 名称：PutBucketAccelerateConfigurationRequest
// 地址：0x20a84c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketAccelerateConfigurationRequest::PutBucketAccelerateConfigurationRequest()
    */

PutBucketAccelerateConfigurationRequest * __thiscall
Aws::S3::Model::PutBucketAccelerateConfigurationRequest::PutBucketAccelerateConfigurationRequest
          (PutBucketAccelerateConfigurationRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__PutBucketAccelerateConfigurationRequest_00341f38;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (PutBucketAccelerateConfigurationRequest)0x0;
  AccelerateConfiguration::AccelerateConfiguration((AccelerateConfiguration *)(this + 0xa0));
  this[0xa8] = (PutBucketAccelerateConfigurationRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xac));
  this[0xc4] = (PutBucketAccelerateConfigurationRequest)0x0;
  *(undefined4 *)(this + 200) = 0;
  this[0xcc] = (PutBucketAccelerateConfigurationRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xd0));
  this[0xe8] = (PutBucketAccelerateConfigurationRequest)0x0;
  return this;
}
