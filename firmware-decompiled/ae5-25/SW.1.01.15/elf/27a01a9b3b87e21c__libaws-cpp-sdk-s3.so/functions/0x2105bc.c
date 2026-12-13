// 功能：构造 PutBucketVersioningRequest 对象。
// 名称：PutBucketVersioningRequest
// 地址：0x2105bc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketVersioningRequest::PutBucketVersioningRequest() */

PutBucketVersioningRequest * __thiscall
Aws::S3::Model::PutBucketVersioningRequest::PutBucketVersioningRequest
          (PutBucketVersioningRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__PutBucketVersioningRequest_003414fc;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (PutBucketVersioningRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (PutBucketVersioningRequest)0x0;
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xc0] = (PutBucketVersioningRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xc4));
  this[0xdc] = (PutBucketVersioningRequest)0x0;
  VersioningConfiguration::VersioningConfiguration((VersioningConfiguration *)(this + 0xe0));
  this[0xf0] = (PutBucketVersioningRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xf4));
  this[0x10c] = (PutBucketVersioningRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x110));
  this[0x128] = (PutBucketVersioningRequest)0x0;
  return this;
}
