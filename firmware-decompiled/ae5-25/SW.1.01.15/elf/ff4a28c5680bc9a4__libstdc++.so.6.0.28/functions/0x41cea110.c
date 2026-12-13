// 功能：析构 wifstream 对象。
// 名称：~wifstream
// 地址：0x41cea110
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wifstream::~wifstream() */

wifstream * __thiscall std::wifstream::~wifstream(wifstream *this)

{
  *(undefined4 *)this = 0x41d65bac;
  *(undefined4 *)(this + 0x94) = 0x41d65bc0;
  *(undefined ***)(this + 8) = &PTR__wfilebuf_41d65b30;
  wfilebuf::close((wfilebuf *)(this + 8));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(this + 0x40));
  *(undefined ***)(this + 8) = &PTR__wstreambuf_41d669ec;
  locale::~locale((locale *)(this + 0x24));
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_41d65b74;
  *(undefined ***)(this + 0x94) = &PTR__wios_41d65d90;
  ios_base::~ios_base((ios_base *)(this + 0x94));
  operator_delete(this);
  return this;
}
