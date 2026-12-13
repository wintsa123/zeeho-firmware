// 功能：析构 MediaItemImpl 对象。
// 名称：~MediaItemImpl
// 地址：0x18eb0
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaItemImpl::~MediaItemImpl() */

MediaItemImpl * __thiscall media_library::MediaItemImpl::~MediaItemImpl(MediaItemImpl *this)

{
  operator_delete(this);
  return this;
}
