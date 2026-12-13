// 功能：析构 PutBucketAccelerateConfigurationRequest 对象。
// 名称：~PutBucketAccelerateConfigurationRequest
// 地址：0x30a184
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketAccelerateConfigurationRequest::~PutBucketAccelerateConfigurationRequest()
    */

PutBucketAccelerateConfigurationRequest * __thiscall
Aws::S3::Model::PutBucketAccelerateConfigurationRequest::~PutBucketAccelerateConfigurationRequest
          (PutBucketAccelerateConfigurationRequest *this)

{
  *(undefined ***)this = &PTR__PutBucketAccelerateConfigurationRequest_00341f38;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0xd0));
  std::__cxx11::string::~string((string *)(this + 0xac));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
