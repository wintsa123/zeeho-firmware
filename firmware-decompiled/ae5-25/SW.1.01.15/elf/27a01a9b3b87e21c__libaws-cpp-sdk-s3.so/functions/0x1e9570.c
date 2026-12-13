// 功能：构造 GetObjectAttributesRequest 对象。
// 名称：GetObjectAttributesRequest
// 地址：0x1e9570
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectAttributesRequest::GetObjectAttributesRequest() */

GetObjectAttributesRequest * __thiscall
Aws::S3::Model::GetObjectAttributesRequest::GetObjectAttributesRequest
          (GetObjectAttributesRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__GetObjectAttributesRequest_00342c08;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (GetObjectAttributesRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (GetObjectAttributesRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xbc));
  this[0xd4] = (GetObjectAttributesRequest)0x0;
  *(undefined4 *)(this + 0xd8) = 0;
  this[0xdc] = (GetObjectAttributesRequest)0x0;
  *(undefined4 *)(this + 0xe0) = 0;
  this[0xe4] = (GetObjectAttributesRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xe8));
  this[0x100] = (GetObjectAttributesRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x104));
  this[0x11c] = (GetObjectAttributesRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x120));
  this[0x138] = (GetObjectAttributesRequest)0x0;
  *(undefined4 *)(this + 0x13c) = 0;
  this[0x140] = (GetObjectAttributesRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x144));
  this[0x15c] = (GetObjectAttributesRequest)0x0;
  std::vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>::
  vector((vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>
          *)(this + 0x160));
  this[0x16c] = (GetObjectAttributesRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x170));
  this[0x188] = (GetObjectAttributesRequest)0x0;
  return this;
}
