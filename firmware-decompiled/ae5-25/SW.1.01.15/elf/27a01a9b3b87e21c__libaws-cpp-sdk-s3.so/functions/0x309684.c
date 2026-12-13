// 功能：析构 PutObjectLockConfigurationRequest 对象。
// 名称：~PutObjectLockConfigurationRequest
// 地址：0x309684
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectLockConfigurationRequest::~PutObjectLockConfigurationRequest() */

PutObjectLockConfigurationRequest * __thiscall
Aws::S3::Model::PutObjectLockConfigurationRequest::~PutObjectLockConfigurationRequest
          (PutObjectLockConfigurationRequest *this)

{
  *(undefined ***)this = &PTR__PutObjectLockConfigurationRequest_0034126c;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x130));
  std::__cxx11::string::~string((string *)(this + 0x114));
  std::__cxx11::string::~string((string *)(this + 0xf0));
  std::__cxx11::string::~string((string *)(this + 0xd4));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
