// 功能：析构 ListLiveChannelRequest 对象。
// 名称：~ListLiveChannelRequest
// 地址：0x1fbba4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListLiveChannelRequest::~ListLiveChannelRequest() */

ListLiveChannelRequest * __thiscall
AlibabaCloud::OSS::ListLiveChannelRequest::~ListLiveChannelRequest(ListLiveChannelRequest *this)

{
  *(undefined ***)this = &PTR__ListLiveChannelRequest_002744a4;
  std::__cxx11::string::~string((string *)(this + 0x8c));
  std::__cxx11::string::~string((string *)(this + 0x74));
  OssBucketRequest::~OssBucketRequest((OssBucketRequest *)this);
  return this;
}
