// 功能：MediaItemImpl：读取 AlbumDiscCount。
// 名称：getAlbumDiscCount
// 地址：0x18db4
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaItemImpl::getAlbumDiscCount() */

undefined4 __thiscall media_library::MediaItemImpl::getAlbumDiscCount(MediaItemImpl *this)

{
  return *(undefined4 *)(this + 0x23c);
}
