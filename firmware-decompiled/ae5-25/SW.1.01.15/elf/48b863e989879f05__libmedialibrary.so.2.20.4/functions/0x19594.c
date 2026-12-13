// 功能：iAP2MediaItemGroupImpl：读取 MediaItem。
// 名称：getMediaItem
// 地址：0x19594
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::iAP2MediaItemGroupImpl::getMediaItem(unsigned int) */

undefined4 __thiscall
media_library::iAP2MediaItemGroupImpl::getMediaItem(iAP2MediaItemGroupImpl *this,uint param_1)

{
  iAP2MediaItemGroupImpl *piVar1;
  undefined4 uVar2;
  iAP2MediaItemGroupImpl *piVar3;

  piVar1 = *(iAP2MediaItemGroupImpl **)(this + 0x14);
  piVar3 = this + 0x10;
  while (piVar1 != (iAP2MediaItemGroupImpl *)0x0) {
    if (*(uint *)(piVar1 + 0x10) < param_1) {
      piVar1 = *(iAP2MediaItemGroupImpl **)(piVar1 + 0xc);
    }
    else {
      piVar1 = *(iAP2MediaItemGroupImpl **)(piVar1 + 8);
      piVar3 = piVar1;
    }
  }
  uVar2 = 0;
  if ((this + 0x10 != piVar3) && (*(uint *)(piVar3 + 0x10) <= param_1)) {
    uVar2 = *(undefined4 *)(piVar3 + 0x14);
  }
  return uVar2;
}
