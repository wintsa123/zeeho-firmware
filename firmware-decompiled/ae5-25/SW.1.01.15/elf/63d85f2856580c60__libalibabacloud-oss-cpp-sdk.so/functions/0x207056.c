// 功能：PutLiveChannelRequest：设置 状态。
// 名称：setStatus
// 地址：0x207056
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutLiveChannelRequest::setStatus(AlibabaCloud::OSS::LiveChannelStatus) */

void __thiscall
AlibabaCloud::OSS::PutLiveChannelRequest::setStatus(PutLiveChannelRequest *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x11c) = param_2;
  return;
}
