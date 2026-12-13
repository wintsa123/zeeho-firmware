// 功能：析构 PutBucketEncryptionRequest 对象。
// 名称：~PutBucketEncryptionRequest
// 地址：0x309f30
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketEncryptionRequest::~PutBucketEncryptionRequest() */

PutBucketEncryptionRequest * __thiscall
Aws::S3::Model::PutBucketEncryptionRequest::~PutBucketEncryptionRequest
          (PutBucketEncryptionRequest *this)

{
  *(undefined ***)this = &PTR__PutBucketEncryptionRequest_00341ca8;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0xf4));
  std::__cxx11::string::~string((string *)(this + 0xd8));
  ServerSideEncryptionConfiguration::~ServerSideEncryptionConfiguration
            ((ServerSideEncryptionConfiguration *)(this + 0xc4));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
