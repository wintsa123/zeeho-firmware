// 功能：构造 PutBucketPolicyRequest 对象。
// 名称：PutBucketPolicyRequest
// 地址：0x20ed80
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketPolicyRequest::PutBucketPolicyRequest() */

PutBucketPolicyRequest * __thiscall
Aws::S3::Model::PutBucketPolicyRequest::PutBucketPolicyRequest(PutBucketPolicyRequest *this)

{
  AmazonStreamingWebServiceRequest::AmazonStreamingWebServiceRequest
            ((AmazonStreamingWebServiceRequest *)this);
  *(undefined ***)this = &PTR__PutBucketPolicyRequest_0034178c;
  std::__cxx11::string::string((string *)(this + 0xa4));
  this[0xbc] = (PutBucketPolicyRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xc0));
  this[0xd8] = (PutBucketPolicyRequest)0x0;
  *(undefined4 *)(this + 0xdc) = 0;
  this[0xe0] = (PutBucketPolicyRequest)0x0;
  this[0xe1] = (PutBucketPolicyRequest)0x0;
  this[0xe2] = (PutBucketPolicyRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xe4));
  this[0xfc] = (PutBucketPolicyRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x100));
  this[0x118] = (PutBucketPolicyRequest)0x0;
  return this;
}
