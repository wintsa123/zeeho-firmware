// 功能：析构 PlaylistImpl 对象。
// 名称：~PlaylistImpl
// 地址：0x1a314
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::PlaylistImpl::~PlaylistImpl() */

PlaylistImpl * __thiscall media_library::PlaylistImpl::~PlaylistImpl(PlaylistImpl *this)

{
  *(undefined4 *)(this + 0xc) = 0;
  if (*(void **)(this + 8) != (void *)0x0) {
    free(*(void **)(this + 8));
  }
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4));
  return this;
}
