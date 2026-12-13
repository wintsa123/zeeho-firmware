// 功能：析构 PutBucketPolicyRequest 对象。
// 名称：~PutBucketPolicyRequest
// 地址：0x309b20
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketPolicyRequest::~PutBucketPolicyRequest() */

PutBucketPolicyRequest * __thiscall
Aws::S3::Model::PutBucketPolicyRequest::~PutBucketPolicyRequest(PutBucketPolicyRequest *this)

{
  *(undefined ***)this = &PTR__PutBucketPolicyRequest_0034178c;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x100));
  std::__cxx11::string::~string((string *)(this + 0xe4));
  std::__cxx11::string::~string((string *)(this + 0xc0));
  std::__cxx11::string::~string((string *)(this + 0xa4));
  Aws::AmazonStreamingWebServiceRequest::~AmazonStreamingWebServiceRequest
            ((AmazonStreamingWebServiceRequest *)this);
  return this;
}
