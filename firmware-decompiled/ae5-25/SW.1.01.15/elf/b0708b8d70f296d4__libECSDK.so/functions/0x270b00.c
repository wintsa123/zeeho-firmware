// 功能：析构 wifstream 对象。
// 名称：~wifstream
// 地址：0x270b00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wifstream::~wifstream() */

wifstream * __thiscall std::wifstream::~wifstream(wifstream *this)

{
  *(undefined4 *)this = 0x327c80;
  *(undefined4 *)(this + 0x94) = 0x327c94;
  *(undefined ***)(this + 8) = &PTR__wfilebuf_00327c04;
  wfilebuf::close((wfilebuf *)(this + 8));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(this + 0x40));
  *(undefined ***)(this + 8) = &PTR__wstreambuf_00328898;
  locale::~locale((locale *)(this + 0x24));
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_00327c48;
  *(undefined ***)(this + 0x94) = &PTR__wios_003261a0;
  ios_base::~ios_base((ios_base *)(this + 0x94));
  operator_delete(this);
  return this;
}
