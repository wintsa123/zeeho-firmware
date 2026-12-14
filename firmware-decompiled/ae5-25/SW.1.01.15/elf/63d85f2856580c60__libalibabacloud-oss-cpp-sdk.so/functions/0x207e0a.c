// 功能：实现 validate：检查条件或比较数据并返回判断结果；调用 AlibabaCloud::OSS::PutLiveChannelStatusRequest::validate、LiveChannelRequest::validate，根据条件分支处理，读写参数对象字段，返回处理结果。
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
