// 功能：析构 iAP2PlaylistGroupImpl 对象。
// 名称：~iAP2PlaylistGroupImpl
// 地址：0x1abe8
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::iAP2PlaylistGroupImpl::~iAP2PlaylistGroupImpl() */

iAP2PlaylistGroupImpl * __thiscall
media_library::iAP2PlaylistGroupImpl::~iAP2PlaylistGroupImpl(iAP2PlaylistGroupImpl *this)

{
  ~iAP2PlaylistGroupImpl(this);
  operator_delete(this);
  return this;
}
