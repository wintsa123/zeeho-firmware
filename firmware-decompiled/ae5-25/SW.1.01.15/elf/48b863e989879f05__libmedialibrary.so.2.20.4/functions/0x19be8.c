// 功能：构造 iAP2MediaItemGroupImpl 对象。
// 名称：iAP2MediaItemGroupImpl
// 地址：0x19be8
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::iAP2MediaItemGroupImpl::iAP2MediaItemGroupImpl() */

void __thiscall
media_library::iAP2MediaItemGroupImpl::iAP2MediaItemGroupImpl(iAP2MediaItemGroupImpl *this)

{
  *(undefined ***)this = &PTR__iAP2MediaItemGroupImpl_0002eeb4;
  *(iAP2MediaItemGroupImpl **)(this + 0x18) = this + 0x10;
  *(iAP2MediaItemGroupImpl **)(this + 0x1c) = this + 0x10;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}
