// 功能：构造 ListObjectVersionsRequest 对象。
// 名称：ListObjectVersionsRequest
// 地址：0x1fbec4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListObjectVersionsRequest::ListObjectVersionsRequest() */

ListObjectVersionsRequest * __thiscall
Aws::S3::Model::ListObjectVersionsRequest::ListObjectVersionsRequest
          (ListObjectVersionsRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__ListObjectVersionsRequest_003421c8;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (ListObjectVersionsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (ListObjectVersionsRequest)0x0;
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xc0] = (ListObjectVersionsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xc4));
  this[0xdc] = (ListObjectVersionsRequest)0x0;
  *(undefined4 *)(this + 0xe0) = 0;
  this[0xe4] = (ListObjectVersionsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xe8));
  this[0x100] = (ListObjectVersionsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x104));
  this[0x11c] = (ListObjectVersionsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x120));
  this[0x138] = (ListObjectVersionsRequest)0x0;
  *(undefined4 *)(this + 0x13c) = 0;
  this[0x140] = (ListObjectVersionsRequest)0x0;
  std::
  vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
  ::vector((vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
            *)(this + 0x144));
  this[0x150] = (ListObjectVersionsRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x154));
  this[0x16c] = (ListObjectVersionsRequest)0x0;
  return this;
}
