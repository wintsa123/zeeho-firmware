// 功能：功能未能确认；可见对 OssBucketRequest::validate 的调用。
// 名称：validate
// 地址：0x1fbaa4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListLiveChannelRequest::validate() const */

undefined4 __thiscall
AlibabaCloud::OSS::ListLiveChannelRequest::validate(ListLiveChannelRequest *this)

{
  undefined4 uVar1;

  if ((*(int *)(this + 0xa4) == 0) || (1000 < *(uint *)(this + 0xa4))) {
    uVar1 = 0x18ac0;
  }
  else {
    uVar1 = OssBucketRequest::validate((OssBucketRequest *)this);
  }
  return uVar1;
}
