// 功能：析构 PutLiveChannelRequest 对象。
// 名称：~PutLiveChannelRequest
// 地址：0x2078f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutLiveChannelRequest::~PutLiveChannelRequest() */

PutLiveChannelRequest * __thiscall
AlibabaCloud::OSS::PutLiveChannelRequest::~PutLiveChannelRequest(PutLiveChannelRequest *this)

{
  *(undefined ***)this = &PTR__PutLiveChannelRequest_002746a0;
  std::__cxx11::string::~string((string *)(this + 0x104));
  std::__cxx11::string::~string((string *)(this + 0xec));
  std::__cxx11::string::~string((string *)(this + 0xd4));
  std::__cxx11::string::~string((string *)(this + 0xbc));
  std::__cxx11::string::~string((string *)(this + 0xa4));
  std::__cxx11::string::~string((string *)(this + 0x8c));
  LiveChannelRequest::~LiveChannelRequest((LiveChannelRequest *)this);
  return this;
}
