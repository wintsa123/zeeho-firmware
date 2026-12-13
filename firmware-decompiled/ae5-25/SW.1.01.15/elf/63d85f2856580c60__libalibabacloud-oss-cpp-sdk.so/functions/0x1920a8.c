// 功能：析构 OssResumableBaseRequest 对象。
// 名称：~OssResumableBaseRequest
// 地址：0x1920a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResumableBaseRequest::~OssResumableBaseRequest() */

OssResumableBaseRequest * __thiscall
AlibabaCloud::OSS::OssResumableBaseRequest::~OssResumableBaseRequest(OssResumableBaseRequest *this)

{
  *(undefined ***)this = &PTR__OssResumableBaseRequest_00272fb8;
  std::__cxx11::string::~string((string *)(this + 0xe0));
  std::__cxx11::string::~string((string *)(this + 0xbc));
  std::__cxx11::wstring::~wstring((wstring *)(this + 0xa4));
  std::__cxx11::string::~string((string *)(this + 0x8c));
  OssRequest::~OssRequest((OssRequest *)this);
  return this;
}
