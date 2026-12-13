// 功能：析构 MediaCollectionGroupImpl 对象。
// 名称：~MediaCollectionGroupImpl
// 地址：0x1a5f8
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaCollectionGroupImpl::~MediaCollectionGroupImpl() */

MediaCollectionGroupImpl * __thiscall
media_library::MediaCollectionGroupImpl::~MediaCollectionGroupImpl(MediaCollectionGroupImpl *this)

{
  ~MediaCollectionGroupImpl(this);
  operator_delete(this);
  return this;
}
