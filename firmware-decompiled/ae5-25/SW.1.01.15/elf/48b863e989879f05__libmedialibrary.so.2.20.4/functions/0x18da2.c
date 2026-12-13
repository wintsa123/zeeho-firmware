// 功能：MediaItemImpl：读取 AlbumTrackNumber。
// 名称：getAlbumTrackNumber
// 地址：0x18da2
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaItemImpl::getAlbumTrackNumber() */

undefined4 __thiscall media_library::MediaItemImpl::getAlbumTrackNumber(MediaItemImpl *this)

{
  return *(undefined4 *)(this + 0x230);
}
