// 功能：构造 GetObjectLegalHoldRequest 对象。
// 名称：GetObjectLegalHoldRequest
// 地址：0x1ea4b4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectLegalHoldRequest::GetObjectLegalHoldRequest() */

GetObjectLegalHoldRequest * __thiscall
Aws::S3::Model::GetObjectLegalHoldRequest::GetObjectLegalHoldRequest
          (GetObjectLegalHoldRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__GetObjectLegalHoldRequest_00342b64;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (GetObjectLegalHoldRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (GetObjectLegalHoldRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xbc));
  this[0xd4] = (GetObjectLegalHoldRequest)0x0;
  *(undefined4 *)(this + 0xd8) = 0;
  this[0xdc] = (GetObjectLegalHoldRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xe0));
  this[0xf8] = (GetObjectLegalHoldRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0xfc));
  this[0x114] = (GetObjectLegalHoldRequest)0x0;
  return this;
}
