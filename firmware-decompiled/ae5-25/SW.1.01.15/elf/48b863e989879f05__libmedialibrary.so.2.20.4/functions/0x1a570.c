// 功能：析构 iAP2MediaItemGroupImpl 对象。
// 名称：~iAP2MediaItemGroupImpl
// 地址：0x1a570
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::iAP2MediaItemGroupImpl::~iAP2MediaItemGroupImpl() */

iAP2MediaItemGroupImpl * __thiscall
media_library::iAP2MediaItemGroupImpl::~iAP2MediaItemGroupImpl(iAP2MediaItemGroupImpl *this)

{
  ~iAP2MediaItemGroupImpl(this);
  operator_delete(this);
  return this;
}
