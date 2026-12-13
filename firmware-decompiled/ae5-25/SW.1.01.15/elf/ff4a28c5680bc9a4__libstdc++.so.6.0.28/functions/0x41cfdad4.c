// 功能：析构 ostream 对象。
// 名称：~ostream
// 地址：0x41cfdad4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream::~ostream() */

ostream * __thiscall std::ostream::~ostream(ostream *this)

{
  *(undefined4 *)this = 0x41d664e8;
  *(undefined ***)(this + 4) = &PTR__ios_41d65d80;
  ios_base::~ios_base((ios_base *)(this + 4));
  operator_delete(this);
  return this;
}
