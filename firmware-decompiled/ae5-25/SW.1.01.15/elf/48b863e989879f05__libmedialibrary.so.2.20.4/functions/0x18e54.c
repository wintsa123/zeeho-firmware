// 功能：iAP2PlaylistGroupImpl：读取 数量。
// 名称：getCount
// 地址：0x18e54
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::iAP2PlaylistGroupImpl::getCount() */

undefined4 __thiscall media_library::iAP2PlaylistGroupImpl::getCount(iAP2PlaylistGroupImpl *this)

{
  return *(undefined4 *)(this + 4);
}
