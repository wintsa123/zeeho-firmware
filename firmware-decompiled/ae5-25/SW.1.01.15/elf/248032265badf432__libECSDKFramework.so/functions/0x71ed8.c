// 功能：析构 stringbuf 对象。
// 名称：~stringbuf
// 地址：0x71ed8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::~stringbuf() */

stringbuf * __thiscall std::__cxx11::stringbuf::~stringbuf(stringbuf *this)

{
  *(code **)this = memset;
  if (*(stringbuf **)(this + 0x24) != this + 0x2c) {
    operator_delete(*(stringbuf **)(this + 0x24));
  }
  *(code **)this = __aeabi_uidivmod;
  std::locale::~locale((locale *)(this + 0x1c));
  return this;
}
