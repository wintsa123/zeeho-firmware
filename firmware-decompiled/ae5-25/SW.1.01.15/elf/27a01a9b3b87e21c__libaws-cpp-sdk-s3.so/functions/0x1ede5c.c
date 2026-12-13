// 功能：构造 GetObjectRetentionRequest 对象。
// 名称：GetObjectRetentionRequest
// 地址：0x1ede5c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectRetentionRequest::GetObjectRetentionRequest() */

GetObjectRetentionRequest * __thiscall
Aws::S3::Model::GetObjectRetentionRequest::GetObjectRetentionRequest
          (GetObjectRetentionRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__GetObjectRetentionRequest_00342978;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (GetObjectRetentionRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (GetObjectRetentionRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xbc));
  this[0xd4] = (GetObjectRetentionRequest)0x0;
  *(undefined4 *)(this + 0xd8) = 0;
  this[0xdc] = (GetObjectRetentionRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xe0));
  this[0xf8] = (GetObjectRetentionRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xfc));
  this[0x114] = (GetObjectRetentionRequest)0x0;
  return this;
}
