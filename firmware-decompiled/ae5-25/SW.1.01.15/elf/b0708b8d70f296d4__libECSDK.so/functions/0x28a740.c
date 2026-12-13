// 功能：析构 wstreambuf 对象。
// 名称：~wstreambuf
// 地址：0x28a740
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstreambuf::~wstreambuf() */

wstreambuf * __thiscall std::wstreambuf::~wstreambuf(wstreambuf *this)

{
  *(undefined ***)this = &PTR__wstreambuf_00328898;
  locale::~locale((locale *)(this + 0x1c));
  operator_delete(this);
  return this;
}
