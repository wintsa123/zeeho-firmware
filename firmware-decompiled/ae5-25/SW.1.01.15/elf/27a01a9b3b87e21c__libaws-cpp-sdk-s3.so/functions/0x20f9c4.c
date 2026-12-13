// 功能：构造 PutBucketRequestPaymentRequest 对象。
// 名称：PutBucketRequestPaymentRequest
// 地址：0x20f9c4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketRequestPaymentRequest::PutBucketRequestPaymentRequest() */

PutBucketRequestPaymentRequest * __thiscall
Aws::S3::Model::PutBucketRequestPaymentRequest::PutBucketRequestPaymentRequest
          (PutBucketRequestPaymentRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__PutBucketRequestPaymentRequest_00341644;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (PutBucketRequestPaymentRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (PutBucketRequestPaymentRequest)0x0;
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xc0] = (PutBucketRequestPaymentRequest)0x0;
  RequestPaymentConfiguration::RequestPaymentConfiguration
            ((RequestPaymentConfiguration *)(this + 0xc4));
  this[0xcc] = (PutBucketRequestPaymentRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xd0));
  this[0xe8] = (PutBucketRequestPaymentRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xec));
  this[0x104] = (PutBucketRequestPaymentRequest)0x0;
  return this;
}
