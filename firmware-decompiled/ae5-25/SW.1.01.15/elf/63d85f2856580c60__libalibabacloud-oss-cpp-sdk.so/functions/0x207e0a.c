// 功能：功能未能确认；可见对 LiveChannelRequest::validate 的调用。
// 名称：validate
// 地址：0x207e0a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutLiveChannelStatusRequest::validate() const */

int __thiscall
AlibabaCloud::OSS::PutLiveChannelStatusRequest::validate(PutLiveChannelStatusRequest *this)

{
  int iVar1;

  iVar1 = LiveChannelRequest::validate((LiveChannelRequest *)this);
  if (iVar1 == 0) {
    if ((*(int *)(this + 0xa4) == 0) || (*(int *)(this + 0xa4) == 1)) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0x18ab6;
    }
  }
  return iVar1;
}
