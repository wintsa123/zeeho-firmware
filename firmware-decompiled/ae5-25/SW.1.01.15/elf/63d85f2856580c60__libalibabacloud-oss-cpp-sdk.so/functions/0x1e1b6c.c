// 功能：析构 DeleteLiveChannelRequest 对象。
// 名称：~DeleteLiveChannelRequest
// 地址：0x1e1b6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteLiveChannelRequest::~DeleteLiveChannelRequest() */

DeleteLiveChannelRequest * __thiscall
AlibabaCloud::OSS::DeleteLiveChannelRequest::~DeleteLiveChannelRequest
          (DeleteLiveChannelRequest *this)

{
  *(undefined ***)this = &PTR__DeleteLiveChannelRequest_00273bcc;
  LiveChannelRequest::~LiveChannelRequest((LiveChannelRequest *)this);
  return this;
}
