// 功能：构造 GetObjectTaggingRequest 对象。
// 名称：GetObjectTaggingRequest
// 地址：0x1ee3c8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectTaggingRequest::GetObjectTaggingRequest() */

GetObjectTaggingRequest * __thiscall
Aws::S3::Model::GetObjectTaggingRequest::GetObjectTaggingRequest(GetObjectTaggingRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__GetObjectTaggingRequest_003428d4;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (GetObjectTaggingRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (GetObjectTaggingRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xbc));
  this[0xd4] = (GetObjectTaggingRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xd8));
  this[0xf0] = (GetObjectTaggingRequest)0x0;
  *(undefined4 *)(this + 0xf4) = 0;
  this[0xf8] = (GetObjectTaggingRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xfc));
  this[0x114] = (GetObjectTaggingRequest)0x0;
  return this;
}
