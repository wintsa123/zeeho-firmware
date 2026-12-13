// 功能：析构 wistringstream 对象。
// 名称：~wistringstream
// 地址：0x27c7d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wistringstream::~wistringstream() */

wistringstream * __thiscall std::__cxx11::wistringstream::~wistringstream(wistringstream *this)

{
  *(undefined4 *)this = 0x3285f4;
  *(undefined4 *)(this + 0x44) = 0x328608;
  *(undefined ***)(this + 8) = &PTR__wstringbuf_00328578;
  if (*(wistringstream **)(this + 0x2c) != this + 0x34) {
    operator_delete(*(wistringstream **)(this + 0x2c));
  }
  *(undefined ***)(this + 8) = &PTR__wstreambuf_00328898;
  locale::~locale((locale *)(this + 0x24));
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_003285bc;
  *(undefined ***)(this + 0x44) = &PTR__wios_003261a0;
  ios_base::~ios_base((ios_base *)(this + 0x44));
  operator_delete(this);
  return this;
}
