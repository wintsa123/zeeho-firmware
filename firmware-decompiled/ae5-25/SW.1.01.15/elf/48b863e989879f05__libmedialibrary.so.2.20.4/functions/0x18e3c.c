// 功能：iAP2MediaPlaylistImpl：读取 IsGeniusMix。
// 名称：getIsGeniusMix
// 地址：0x18e3c
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::iAP2MediaPlaylistImpl::getIsGeniusMix() */

undefined4 __thiscall
media_library::iAP2MediaPlaylistImpl::getIsGeniusMix(iAP2MediaPlaylistImpl *this)

{
  return *(undefined4 *)(this + 0x120);
}
