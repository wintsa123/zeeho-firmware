// 功能：构造 PutLiveChannelStatusRequest 对象。
// 名称：PutLiveChannelStatusRequest
// 地址：0x207cd8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutLiveChannelStatusRequest::PutLiveChannelStatusRequest(std::__cxx11::string
   const&, std::__cxx11::string const&, AlibabaCloud::OSS::LiveChannelStatus) */

PutLiveChannelStatusRequest * __thiscall
AlibabaCloud::OSS::PutLiveChannelStatusRequest::PutLiveChannelStatusRequest
          (PutLiveChannelStatusRequest *this,string *param_1,string *param_2,undefined4 param_4)

{
  LiveChannelRequest::LiveChannelRequest((LiveChannelRequest *)this,param_1,param_2);
  *(undefined ***)this = &PTR__PutLiveChannelStatusRequest_002746d8;
  std::__cxx11::string::string((string *)(this + 0x8c));
  *(undefined4 *)(this + 0xa4) = param_4;
  return this;
}
