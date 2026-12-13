// 功能：析构 wiostream 对象。
// 名称：~wiostream
// 地址：0x29b044
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wiostream::~wiostream() */

wiostream * __thiscall std::wiostream::~wiostream(wiostream *this)

{
  *(undefined **)(this + 8) = &DAT_00328e14;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_00328e3c;
  *(undefined ***)(this + 0xc) = &PTR__wios_003261a0;
  ios_base::~ios_base((ios_base *)(this + 0xc));
  operator_delete(this);
  return this;
}
