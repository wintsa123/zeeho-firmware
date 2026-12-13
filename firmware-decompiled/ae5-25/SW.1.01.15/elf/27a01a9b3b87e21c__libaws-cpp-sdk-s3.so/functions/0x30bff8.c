// 功能：析构 CreateBucketRequest 对象。
// 名称：~CreateBucketRequest
// 地址：0x30bff8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateBucketRequest::~CreateBucketRequest() */

CreateBucketRequest * __thiscall
Aws::S3::Model::CreateBucketRequest::~CreateBucketRequest(CreateBucketRequest *this)

{
  *(undefined ***)this = &PTR__CreateBucketRequest_003445a8;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x184));
  std::__cxx11::string::~string((string *)(this + 0x160));
  std::__cxx11::string::~string((string *)(this + 0x144));
  std::__cxx11::string::~string((string *)(this + 0x128));
  std::__cxx11::string::~string((string *)(this + 0x10c));
  std::__cxx11::string::~string((string *)(this + 0xf0));
  CreateBucketConfiguration::~CreateBucketConfiguration((CreateBucketConfiguration *)(this + 0xa8));
  std::__cxx11::string::~string((string *)(this + 0x8c));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
