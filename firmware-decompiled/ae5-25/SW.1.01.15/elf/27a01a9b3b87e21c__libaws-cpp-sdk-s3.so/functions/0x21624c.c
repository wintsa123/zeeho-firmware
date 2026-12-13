// 功能：构造 PutPublicAccessBlockRequest 对象。
// 名称：PutPublicAccessBlockRequest
// 地址：0x21624c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutPublicAccessBlockRequest::PutPublicAccessBlockRequest() */

PutPublicAccessBlockRequest * __thiscall
Aws::S3::Model::PutPublicAccessBlockRequest::PutPublicAccessBlockRequest
          (PutPublicAccessBlockRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__PutPublicAccessBlockRequest_00340fe0;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (PutPublicAccessBlockRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (PutPublicAccessBlockRequest)0x0;
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xc0] = (PutPublicAccessBlockRequest)0x0;
  PublicAccessBlockConfiguration::PublicAccessBlockConfiguration
            ((PublicAccessBlockConfiguration *)(this + 0xc1));
  this[0xc9] = (PutPublicAccessBlockRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xcc));
  this[0xe4] = (PutPublicAccessBlockRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xe8));
  this[0x100] = (PutPublicAccessBlockRequest)0x0;
  return this;
}
