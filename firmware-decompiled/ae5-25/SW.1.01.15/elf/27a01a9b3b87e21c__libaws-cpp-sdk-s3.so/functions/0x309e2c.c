// 功能：析构 PutBucketInventoryConfigurationRequest 对象。
// 名称：~PutBucketInventoryConfigurationRequest
// 地址：0x309e2c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketInventoryConfigurationRequest::~PutBucketInventoryConfigurationRequest()
    */

PutBucketInventoryConfigurationRequest * __thiscall
Aws::S3::Model::PutBucketInventoryConfigurationRequest::~PutBucketInventoryConfigurationRequest
          (PutBucketInventoryConfigurationRequest *this)

{
  *(undefined ***)this = &PTR__PutBucketInventoryConfigurationRequest_00341b60;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x1c8));
  std::__cxx11::string::~string((string *)(this + 0x1ac));
  InventoryConfiguration::~InventoryConfiguration((InventoryConfiguration *)(this + 0xbc));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
