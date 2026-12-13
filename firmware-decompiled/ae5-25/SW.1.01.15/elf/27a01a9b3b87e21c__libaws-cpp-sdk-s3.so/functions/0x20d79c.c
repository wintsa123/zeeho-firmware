// 功能：构造 PutBucketLoggingRequest 对象。
// 名称：PutBucketLoggingRequest
// 地址：0x20d79c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketLoggingRequest::PutBucketLoggingRequest() */

PutBucketLoggingRequest * __thiscall
Aws::S3::Model::PutBucketLoggingRequest::PutBucketLoggingRequest(PutBucketLoggingRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__PutBucketLoggingRequest_00341a18;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (PutBucketLoggingRequest)0x0;
  BucketLoggingStatus::BucketLoggingStatus((BucketLoggingStatus *)(this + 0xa0));
  this[0x100] = (PutBucketLoggingRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x104));
  this[0x11c] = (PutBucketLoggingRequest)0x0;
  *(undefined4 *)(this + 0x120) = 0;
  this[0x124] = (PutBucketLoggingRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x128));
  this[0x140] = (PutBucketLoggingRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x144));
  this[0x15c] = (PutBucketLoggingRequest)0x0;
  return this;
}
