// 功能：析构 wfstream 对象。
// 名称：~wfstream
// 地址：0x2706a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to std::wfstream::~wfstream() */

wfstream * __thiscall std::wfstream::~wfstream(wfstream *this)

{
  *(undefined4 *)(this + -8) = 0x327dbc;
  *(undefined4 *)(this + 0x90) = 0x327de4;
  *(undefined4 *)this = 0x327dd0;
  *(undefined ***)(this + 4) = &PTR__wfilebuf_00327c04;
  wfilebuf::close((wfilebuf *)(this + 4));
  __basic_file<char>::~__basic_file((__basic_file<char> *)(this + 0x3c));
  *(undefined ***)(this + 4) = &PTR__wstreambuf_00328898;
  locale::~locale((locale *)(this + 0x20));
  *(undefined **)this = &DAT_00327d08;
  *(undefined4 *)(this + -4) = 0;
  *(undefined **)(this + -8) = &DAT_00327d30;
  *(undefined ***)(this + 0x90) = &PTR__wios_003261a0;
  ios_base::~ios_base((ios_base *)(this + 0x90));
  operator_delete(this + -8);
  return this + -8;
}
