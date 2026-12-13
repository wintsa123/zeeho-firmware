// 功能：MediaItemImpl：读取 IsBanned。
// 名称：getIsBanned
// 地址：0x18e0a
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaItemImpl::getIsBanned() */

undefined4 __thiscall media_library::MediaItemImpl::getIsBanned(MediaItemImpl *this)

{
  return *(undefined4 *)(this + 0x670);
}
