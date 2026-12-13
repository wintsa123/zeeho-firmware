// 功能：析构 ListPartsRequest 对象。
// 名称：~ListPartsRequest
// 地址：0x2031bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListPartsRequest::~ListPartsRequest() */

ListPartsRequest * __thiscall
AlibabaCloud::OSS::ListPartsRequest::~ListPartsRequest(ListPartsRequest *this)

{
  *(undefined ***)this = &PTR__ListPartsRequest_00274584;
  std::__cxx11::string::~string((string *)(this + 0xb8));
  std::__cxx11::string::~string((string *)(this + 0x90));
  OssObjectRequest::~OssObjectRequest((OssObjectRequest *)this);
  return this;
}
