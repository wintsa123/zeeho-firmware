// 功能：析构 wstringbuf 对象。
// 名称：~wstringbuf
// 地址：0x27cce8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::~wstringbuf() */

wstringbuf * __thiscall std::__cxx11::wstringbuf::~wstringbuf(wstringbuf *this)

{
  *(undefined ***)this = &PTR__wstringbuf_00328578;
  if (*(wstringbuf **)(this + 0x24) != this + 0x2c) {
    operator_delete(*(wstringbuf **)(this + 0x24));
  }
  *(undefined ***)this = &PTR__wstreambuf_00328898;
  locale::~locale((locale *)(this + 0x1c));
  operator_delete(this);
  return this;
}
