// 功能：功能未能确认；可见对 LiveChannelRequest::validate 的调用。
// 名称：validate
// 地址：0x1f5b74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetVodPlaylistRequest::validate() const */

int __thiscall AlibabaCloud::OSS::GetVodPlaylistRequest::validate(GetVodPlaylistRequest *this)

{
  int iVar1;
  uint uVar2;
  bool bVar3;

  iVar1 = LiveChannelRequest::validate((LiveChannelRequest *)this);
  if (iVar1 == 0) {
    if ((*(int *)(this + 0x94) != 0 || *(int *)(this + 0x90) != 0) &&
       (*(int *)(this + 0x9c) != 0 || *(int *)(this + 0x98) != 0)) {
      bVar3 = *(uint *)(this + 0x94) <= *(uint *)(this + 0x9c);
      if (*(uint *)(this + 0x9c) == *(uint *)(this + 0x94)) {
        bVar3 = *(uint *)(this + 0x90) <= *(uint *)(this + 0x98);
      }
      if (bVar3) {
        uVar2 = *(int *)(this + 0x94) + (uint)(0xfffeae7f < *(uint *)(this + 0x90));
        bVar3 = *(uint *)(this + 0x9c) <= uVar2;
        if (uVar2 == *(uint *)(this + 0x9c)) {
          bVar3 = *(uint *)(this + 0x98) <= *(uint *)(this + 0x90) + 0x15180;
        }
        if (bVar3) {
          return 0;
        }
      }
    }
    iVar1 = 0x18abf;
  }
  return iVar1;
}
