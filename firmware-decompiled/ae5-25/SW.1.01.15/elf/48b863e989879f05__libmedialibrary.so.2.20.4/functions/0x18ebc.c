// 功能：析构 iAP2MediaPlaylistImpl 对象。
// 名称：~iAP2MediaPlaylistImpl
// 地址：0x18ebc
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::iAP2MediaPlaylistImpl::~iAP2MediaPlaylistImpl() */

iAP2MediaPlaylistImpl * __thiscall
media_library::iAP2MediaPlaylistImpl::~iAP2MediaPlaylistImpl(iAP2MediaPlaylistImpl *this)

{
  operator_delete(this);
  return this;
}
