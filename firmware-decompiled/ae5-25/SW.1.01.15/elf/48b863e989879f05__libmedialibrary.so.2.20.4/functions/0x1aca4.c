// 功能：构造 MediaLibDBManagerImpl 对象。
// 名称：MediaLibDBManagerImpl
// 地址：0x1aca4
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBManagerImpl::MediaLibDBManagerImpl() */

MediaLibDBManagerImpl * __thiscall
media_library::MediaLibDBManagerImpl::MediaLibDBManagerImpl(MediaLibDBManagerImpl *this)

{
  MediaLibDBManagerImpl *pMVar1;

  *(undefined ***)this = &PTR_setDBFileMaxNum_0002ee74;
  pMVar1 = this + 8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(MediaLibDBManagerImpl **)(this + 0x38) = this + 0x40;
  *(undefined4 *)(this + 0x3c) = 0;
  this[0x40] = (MediaLibDBManagerImpl)0x0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(MediaLibDBManagerImpl **)(this + 0x10) = pMVar1;
  *(MediaLibDBManagerImpl **)(this + 0x14) = pMVar1;
  *(undefined4 *)(this + 0x20) = 100;
  *(undefined4 *)(this + 0x24) = 0x100000;
  std::__cxx11::string::operator=((string *)(this + 0x38),"/tmp/");
  *(undefined4 *)(this + 0x28) = 1000;
  *(undefined4 *)(this + 0x2c) = 100;
  *(undefined4 *)(this + 0x30) = 0x80;
  *(undefined4 *)(this + 0x34) = 100;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>,std::_Select1st<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>,std::_Select1st<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,media_library::MediaLibDB*>>>
              *)(this + 4),*(_Rb_tree_node **)(this + 0xc));
  *(undefined4 *)(this + 0xc) = 0;
  *(MediaLibDBManagerImpl **)(this + 0x10) = pMVar1;
  *(MediaLibDBManagerImpl **)(this + 0x14) = pMVar1;
  *(undefined4 *)(this + 0x18) = 0;
  return this;
}
