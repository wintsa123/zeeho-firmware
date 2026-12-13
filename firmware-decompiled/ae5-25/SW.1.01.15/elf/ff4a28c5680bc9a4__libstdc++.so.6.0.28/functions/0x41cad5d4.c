// 功能：析构 istrstream 对象。
// 名称：~istrstream
// 地址：0x41cad5d4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istrstream::~istrstream() */

istrstream * __thiscall std::istrstream::~istrstream(istrstream *this)

{
  *(undefined4 *)this = 0x41d63d80;
  *(undefined4 *)(this + 0x34) = 0x41d63d94;
  strstreambuf::~strstreambuf((strstreambuf *)(this + 8));
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_41d63c74;
  *(undefined ***)(this + 0x34) = &PTR__ios_41d65d80;
  ios_base::~ios_base((ios_base *)(this + 0x34));
  return this;
}
