// 功能：析构 wofstream 对象。
// 名称：~wofstream
// 地址：0x270850
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wofstream::~wofstream() */

wofstream * __thiscall std::wofstream::~wofstream(wofstream *this)

{
  *(undefined4 *)this = 0x327ce0;
  *(undefined4 *)(this + 0x90) = 0x327cf4;
  *(undefined ***)(this + 4) = &PTR__wfilebuf_00327c04;
  wfilebuf::close((wfilebuf *)(this + 4));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(this + 0x3c));
  *(undefined ***)(this + 4) = &PTR__wstreambuf_00328898;
  locale::~locale((locale *)(this + 0x20));
  *(undefined **)this = &DAT_00327ca8;
  *(undefined ***)(this + 0x90) = &PTR__wios_003261a0;
  ios_base::~ios_base((ios_base *)(this + 0x90));
  operator_delete(this);
  return this;
}
