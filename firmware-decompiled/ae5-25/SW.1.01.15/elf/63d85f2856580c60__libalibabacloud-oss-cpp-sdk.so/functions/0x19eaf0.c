// 功能：析构 LiveChannelRequest 对象。
// 名称：~LiveChannelRequest
// 地址：0x19eaf0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LiveChannelRequest::~LiveChannelRequest() */

LiveChannelRequest * __thiscall
AlibabaCloud::OSS::LiveChannelRequest::~LiveChannelRequest(LiveChannelRequest *this)

{
  ~LiveChannelRequest(this);
  operator_delete(this);
  return this;
}
