// 功能：构造 ListPartsRequest 对象。
// 名称：ListPartsRequest
// 地址：0x1ff564
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListPartsRequest::ListPartsRequest() */

ListPartsRequest * __thiscall
Aws::S3::Model::ListPartsRequest::ListPartsRequest(ListPartsRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__ListPartsRequest_00341fdc;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (ListPartsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (ListPartsRequest)0x0;
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xc0] = (ListPartsRequest)0x0;
  *(undefined4 *)(this + 0xc4) = 0;
  this[200] = (ListPartsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xcc));
  this[0xe4] = (ListPartsRequest)0x0;
  *(undefined4 *)(this + 0xe8) = 0;
  this[0xec] = (ListPartsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xf0));
  this[0x108] = (ListPartsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x10c));
  this[0x124] = (ListPartsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x128));
  this[0x140] = (ListPartsRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x144));
  this[0x15c] = (ListPartsRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x160));
  this[0x178] = (ListPartsRequest)0x0;
  return this;
}
