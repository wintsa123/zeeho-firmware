// 功能：MediaItemImpl：读取 IsLiked。
// 名称：getIsLiked
// 地址：0x18e04
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaItemImpl::getIsLiked() */

undefined4 __thiscall media_library::MediaItemImpl::getIsLiked(MediaItemImpl *this)

{
  return *(undefined4 *)(this + 0x66c);
}
