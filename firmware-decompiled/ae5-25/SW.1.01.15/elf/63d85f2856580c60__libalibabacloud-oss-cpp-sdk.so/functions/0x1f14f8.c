// 功能：析构 GetLiveChannelInfoRequest 对象。
// 名称：~GetLiveChannelInfoRequest
// 地址：0x1f14f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelInfoRequest::~GetLiveChannelInfoRequest() */

GetLiveChannelInfoRequest * __thiscall
AlibabaCloud::OSS::GetLiveChannelInfoRequest::~GetLiveChannelInfoRequest
          (GetLiveChannelInfoRequest *this)

{
  *(undefined ***)this = &PTR__GetLiveChannelInfoRequest_00274144;
  LiveChannelRequest::~LiveChannelRequest((LiveChannelRequest *)this);
  return this;
}
