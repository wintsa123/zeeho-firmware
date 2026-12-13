// 功能：构造 wstringstream 对象。
// 名称：wstringstream
// 地址：0x41d07854
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringstream::wstringstream(std::_Ios_Openmode) */

wstringstream * __thiscall
std::__cxx11::wstringstream::wstringstream(wstringstream *this,undefined4 param_2)

{
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x48);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xc0] = (wstringstream)0x0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_41d66888;
  *(undefined **)(this + 0x48) = &DAT_41d6689c;
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined **)(this + 8) = &DAT_41d66860;
  *(undefined **)(this + 0x48) = &DAT_41d66874;
  wios::init((wios *)this_00,(wstreambuf *)0x0);
  *(undefined4 *)this = 0x41d66914;
  *(undefined4 *)(this + 0x48) = 0x41d6693c;
  *(undefined4 *)(this + 8) = 0x41d66928;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined ***)(this + 0xc) = &PTR__wstreambuf_41d669ec;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  locale::locale((locale *)(this + 0x28));
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined ***)(this + 0xc) = &PTR__wstringbuf_41d6675c;
  *(undefined4 *)(this + 0x2c) = param_2;
  *(wstringstream **)(this + 0x30) = this + 0x38;
  wios::init((wios *)this_00,(wstreambuf *)(this + 0xc));
  return this;
}
