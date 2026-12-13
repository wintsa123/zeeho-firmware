// 功能：析构 GetLiveChannelHistoryRequest 对象。
// 名称：~GetLiveChannelHistoryRequest
// 地址：0x1f05ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelHistoryRequest::~GetLiveChannelHistoryRequest() */

GetLiveChannelHistoryRequest * __thiscall
AlibabaCloud::OSS::GetLiveChannelHistoryRequest::~GetLiveChannelHistoryRequest
          (GetLiveChannelHistoryRequest *this)

{
  *(undefined ***)this = &PTR__GetLiveChannelHistoryRequest_0027410c;
  LiveChannelRequest::~LiveChannelRequest((LiveChannelRequest *)this);
  return this;
}
