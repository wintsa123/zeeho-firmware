// 功能：析构 istream 对象。
// 名称：~istream
// 地址：0x41cebfd8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::~istream() */

istream * __thiscall std::istream::~istream(istream *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0x41d65f54;
  *(undefined ***)(this + 8) = &PTR__ios_41d65d80;
  ios_base::~ios_base((ios_base *)(this + 8));
  operator_delete(this);
  return this;
}
