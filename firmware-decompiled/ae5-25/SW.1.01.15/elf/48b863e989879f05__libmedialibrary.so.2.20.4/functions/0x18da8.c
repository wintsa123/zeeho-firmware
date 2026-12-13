// 功能：MediaItemImpl：读取 AlbumTrackCount。
// 名称：getAlbumTrackCount
// 地址：0x18da8
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaItemImpl::getAlbumTrackCount() */

undefined4 __thiscall media_library::MediaItemImpl::getAlbumTrackCount(MediaItemImpl *this)

{
  return *(undefined4 *)(this + 0x234);
}
