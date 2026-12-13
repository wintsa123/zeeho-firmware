// 功能：iAP2MediaPlaylistImpl：读取 IsFolder。
// 名称：getIsFolder
// 地址：0x18e42
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::iAP2MediaPlaylistImpl::getIsFolder() */

undefined4 __thiscall media_library::iAP2MediaPlaylistImpl::getIsFolder(iAP2MediaPlaylistImpl *this)

{
  return *(undefined4 *)(this + 0x124);
}
