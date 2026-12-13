// 功能：析构 GetLiveChannelStatRequest 对象。
// 名称：~GetLiveChannelStatRequest
// 地址：0x1f1ba8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelStatRequest::~GetLiveChannelStatRequest() */

GetLiveChannelStatRequest * __thiscall
AlibabaCloud::OSS::GetLiveChannelStatRequest::~GetLiveChannelStatRequest
          (GetLiveChannelStatRequest *this)

{
  *(undefined ***)this = &PTR__GetLiveChannelStatRequest_0027417c;
  LiveChannelRequest::~LiveChannelRequest((LiveChannelRequest *)this);
  return this;
}
